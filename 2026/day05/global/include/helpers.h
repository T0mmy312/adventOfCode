#pragma once

#include <regex>
#include <string>
#include <fstream>
#include <vector>
#include <memory>

class Button {
public:
    Button() = default;
    virtual ~Button() = default;

    virtual void operate(std::string& input) = 0;
};

std::vector<std::shared_ptr<Button>> parseInput(std::ifstream& is);

class AppendButton : public Button {
public:
    AppendButton(const std::string& val) : val(val) {}

    std::string val;

    void operate(std::string& input) override;
};

class MultiplyButton : public Button {
public:
    MultiplyButton(size_t val) : val(val) {}

    size_t val;

    void operate(std::string& input) override;
};

class DivideButton : public Button {
public:
    DivideButton(size_t val) : val(val) {}

    size_t val;

    void operate(std::string& input) override;
};

class ReplaceButton : public Button {
public:
    ReplaceButton(const std::string& key, const std::string& val)
        : key(key), val(val) {}

    std::string key;
    std::string val;

    void operate(std::string& input) override;
};

class OctalButton : public Button {
public:
    OctalButton() = default;

    void operate(std::string& input) override;
};

class BackspaceButton : public Button {
public:
    BackspaceButton() = default;

    void operate(std::string& input) override;
};