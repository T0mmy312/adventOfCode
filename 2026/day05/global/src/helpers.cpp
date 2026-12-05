#include <helpers.h>

std::vector<std::shared_ptr<Button>> parseInput(std::ifstream& is) {
    std::vector<std::shared_ptr<Button>> buttons;
    std::string line;
    std::regex appendRegex(R"(\[(\d+)\])");
    std::regex multiplyRegex(R"(\[\*(\d+)\])");
    std::regex divideRegex(R"(\[/(\d+)\])");
    std::regex replaceRegex(R"(\[(\d+)->(\d+)\])");
    std::regex octRegex(R"(\[oct\])");
    std::regex backspaceRegex(R"(\[bksp\])");

    while (std::getline(is, line)) {
        for (std::sregex_iterator it(line.begin(), line.end(), appendRegex), end; it != end; ++it)
            buttons.push_back(std::make_shared<AppendButton>((*it)[1].str()));
        for (std::sregex_iterator it(line.begin(), line.end(), multiplyRegex), end; it != end; ++it)
            buttons.push_back(std::make_shared<MultiplyButton>(std::stoull((*it)[1].str())));
        for (std::sregex_iterator it(line.begin(), line.end(), divideRegex), end; it != end; ++it)
            buttons.push_back(std::make_shared<DivideButton>(std::stoull((*it)[1].str())));
        for (std::sregex_iterator it(line.begin(), line.end(), replaceRegex), end; it != end; ++it)
            buttons.push_back(std::make_shared<ReplaceButton>((*it)[1].str(), (*it)[2].str()));
        for (std::sregex_iterator it(line.begin(), line.end(), octRegex), end; it != end; ++it)
            buttons.push_back(std::make_shared<OctalButton>());
        for (std::sregex_iterator it(line.begin(), line.end(), backspaceRegex), end; it != end; ++it)
            buttons.push_back(std::make_shared<BackspaceButton>());
    }
    return buttons;
}

void AppendButton::operate(std::string& input) {
    if (input == "0")
        input = val;
    else
        input.append(val);
}

void MultiplyButton::operate(std::string& input) {
    input = std::to_string(std::stoull(input) * val);
}

void DivideButton::operate(std::string& input) {
    input = std::to_string(std::stoull(input) / val);
}

void ReplaceButton::operate(std::string& input) {
    size_t pos = 0;
    while ((pos = input.find(key, pos)) != std::string::npos) {
        input.replace(pos, key.size(), val);
        pos += key.size();
    }
}

void OctalButton::operate(std::string& input) {
    input = std::format("{:o}", std::stoull(input));
}

void BackspaceButton::operate(std::string& input) {
    if (!input.empty())
        input.pop_back();
    if (input.empty())
        input.push_back('0');
}