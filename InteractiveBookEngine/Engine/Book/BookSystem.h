#pragma once
#include <string>
#include <vector>

struct BookPage {
    std::string type;   // "text", "video", "audio", "image", "quiz"
    std::string content;
};

class BookSystem {
public:
    bool loadBook(const std::string& path);
    void update();
    void render();

    void nextPage();
    void prevPage();

private:
    std::vector<BookPage> pages;
    int currentPage = 0;
};