#include <Geode/Geode.hpp>
#include <Geode/modify/CCLabelBMFont.hpp>

using namespace geode::prelude;

const char* ROASTS[] = {
    "Skill issue.", "Try clicking next time.", "My grandma plays better.",
    "Did your mouse/keyboard disconnect?", "That spike was stationary.", "Bro...",
    "You're embarrassing yourself.", "Just go play Minecraft.", "Tragic.",
    "Were you even looking?", "Choked!", "Not even close.",
    "You jumped too late.", "You jumped too early.", "Why did you do that?",
    "Stop crashing into walls.", "Geometry Dash is hard, huh?",
    "Is your monitor turned on?", "I saw that.", "Actual bot movement.",
    "Maybe try a different level.", "RobTop is laughing at you.",
    "Unlucky. Just kidding, you suck.", "Take a break.", "F in the chat.",
    "Ouch.", "That was painful to watch.", "Wasted attempt.",
    "Do better.", "Are you even trying?"
};

class $modify(LabelHook, CCLabelBMFont) {
    static CCLabelBMFont* create(char const* str, char const* fnt) {
        if (str && PlayLayer::get()) {
            std::string s = str;
            if (s.find("Attempt") != std::string::npos || s.find("ATTEMPT") != std::string::npos) {
                return CCLabelBMFont::create(ROASTS[rand() % 30], fnt);
            }
        }
        return CCLabelBMFont::create(str, fnt);
    }

    void setString(char const* str) {
        if (str && PlayLayer::get()) {
            std::string s = str;
            if (s.find("Attempt") != std::string::npos || s.find("ATTEMPT") != std::string::npos) {
                CCLabelBMFont::setString(ROASTS[rand() % 30]);
                return;
            }
        }
        CCLabelBMFont::setString(str);
    }
};