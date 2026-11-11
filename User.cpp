#include "User.h"

void User::init(unsigned int id, std::string username, unsigned int age)
 {
    _id = id;
    _username = username;
    _age = age;
    // רשימת המכשירים מנוהלת אוטומטית דרך הבנאי של DeviceList
}

void User::clear() {
    _devices.clear(); // ניקוי רשימת המכשירים
}

unsigned int User::getID() const {
    return _id;
}

std::string User::getUserName() const {
    return _username;
}

unsigned int User::getAge() const 
{
    return _age;
}

DevicesList& User::getDevices() 
{
    return _devices;
}

void User::addDevice(Device newDevice) 
{
    _devices.add(newDevice); // הוספת מכשיר לרשימה באמצעות המחלקה שניתנה לנו
}

bool User::checkIfDevicesAreOn() {
    Node* curr = _devices.get_first(); // מעבר על רשימת המכשירים
    while (curr != nullptr) 
	{
        if (!curr->get_data().isActive()) 
		{
		
            return false; // אם לפחות מכשיר אחד כבוי
        }
        curr = curr->get_next();
    }
    return true; // כל המכשירים פועלים
}
