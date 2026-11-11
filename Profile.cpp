#include "Profile.h"

void Profile::init(User owner) {
    _owner = owner;
    _page.init();
}

void Profile::clear() {
    _owner.clear();
    _page.clearPage();
    _friends.clear();
}

User Profile::getOwner() const {
    return _owner;
}

void Profile::setStatus(std::string new_status) {
    _page.setStatus(new_status);
}

void Profile::addPostToProfilePage(std::string post) {
    _page.addLineToPosts(post);
}

void Profile::addFriend(User friend_to_add) {
    _friends.add(friend_to_add);
}

std::string Profile::getPage() const {
    return "Status: " + _page.getStatus() + "\n" + "Posts:\n" + _page.getPosts();
}

std::string Profile::getFriends() const {
    std::string friends_str = "";
    Node* curr = _friends.get_first();
    while (curr != nullptr) {
        friends_str += curr->get_data().getUserName() + "\n";
        curr = curr->get_next();
    }
    return friends_str;
}

std::string Profile::getFriendsWithSameNameLength() const {
    std::string result = "";
    unsigned int ownerNameLen = _owner.getUserName().length();
    Node* curr = _friends.get_first();
    
    while (curr != nullptr) {
        if (curr->get_data().getUserName().length() == ownerNameLen) {
            result += curr->get_data().getUserName() + "\n";
        }
        curr = curr->get_next();
    }
    return result;
}