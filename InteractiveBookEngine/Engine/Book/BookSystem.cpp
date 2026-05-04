#include "BookSystem.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

bool BookSystem::loadBook(const std::string& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cout << "Failed to open book file\n";
        return false;
    }

    json j;
    file >> j;

    pages.clear();

    for (auto& item : j["pages"]) {
        BookPage page;
        page.type = item["type"];
        page.content = item["content"];
        pages.push_back(page);
    }

    currentPage = 0;

    std::cout << "Book loaded successfully\n";
    return true;
}

void BookSystem::update() {
    // لاحقًا: تشغيل فيديو / صوت / AI narration
}

void BookSystem::render() {
    if (pages.empty()) return;

    BookPage& page = pages[currentPage];

    std::cout << "Page: " << currentPage << "\n";
    std::cout << "Type: " << page.type << "\n";
    std::cout << page.content << "\n";
}

void BookSystem::nextPage() {
    if (currentPage < pages.size() - 1)
        currentPage++;
}

void BookSystem::prevPage() {
    if (currentPage > 0)
        currentPage--;
}