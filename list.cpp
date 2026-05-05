//linked list that store student
//add student to the end of the list
//add student to the beginning of the list
//add student to the middle of the list
//delete student from the start of the list
//delete student from the end of the list
//delete student from the middle of the list
//display the list
//search for a student in the list
//update a student in the list
//accept user input to perform the above operations
//use struct to define the student      
//USE file handling to save the list to a file and load the list from a file

#include <iostream>
#include <fstream>
using namespace std;
struct student
{   int id;
    string name;
    int age;
    float grade;
    string department;
    student *next;
};
student *head = NULL;
void add_student_start(int id, string name, int age, float grade, string department){
    student *new_student = new student;
    new_student->id = id;
    new_student->name = name;
    new_student->age = age;
    new_student->grade = grade;
    new_student->department = department;
    new_student->next = head;
    head = new_student;
}
void add_student_end(int id, string name, int age, float grade, string department){
    student *new_student = new student;
    new_student->id = id;
    new_student->name = name;
    new_student->age = age;
    new_student->grade = grade;
    new_student->department = department;
    new_student->next = NULL;
    if(head == NULL){
        head = new_student;
        return;
    }
    student *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = new_student;
}
void add_student_middle(int id, string name, int age, float grade, string department, int position){
    student *new_student = new student;
    new_student->id = id;
    new_student->name = name;
    new_student->age = age;
    new_student->grade = grade;
    new_student->department = department;
    new_student->next = NULL;
    if(position == 1){
        new_student->next = head;
        head = new_student;
        return;
    }
    student *temp = head;
    for(int i = 1; i < position-1; i++){
        temp = temp->next;
    }
    new_student->next = temp->next;
    temp->next = new_student;
}
void delete_student_start(){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    student *temp = head;
    head = head->next;
    delete temp;
}
void delete_student_end(){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }
    student *temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}
void delete_student_middle(int position){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    if(position == 1){
        student *temp = head;
        head = head->next;
        delete temp;
        return;                                             
    }
    student *temp = head;
    for(int i = 1; i < position-1; i++){
        temp = temp->next;
    }
    student *temp2 = temp->next;
    temp->next = temp2->next;
    delete temp2;
}
void display_list(){    
    student *temp = head;
    while(temp != NULL){
        cout << "ID: " << temp->id << endl;
        cout << "Name: " << temp->name << endl;
        cout << "Age: " << temp->age << endl;
        cout << "Grade: " << temp->grade << endl;
        cout << "Department: " << temp->department << endl;
        cout << "------------------------" << endl;
        temp = temp->next;
    }
}
student* search_student(int id){
    student *temp = head;
    while(temp != NULL){
        if(temp->id == id){
            return temp;
        }
        temp = temp->next;
    }
    return NULL;
}
void update_student(int id, string name, int age, float grade, string department){
    student *temp = search_student(id);
    if(temp == NULL){
        cout << "Student not found" << endl;
        return;
    }
    temp->name = name;
    temp->age = age;
    temp->grade = grade;
    temp->department = department;
}
void save_to_file(){
    ofstream file("students.txt");
    student *temp = head;
    while(temp != NULL){
        file << temp->id << endl;
        file << temp->name << endl;
        file << temp->age << endl;
        file << temp->grade << endl;
        file << temp->department << endl;
        temp = temp->next;
    }
    file.close();
}
void load_from_file(){
    ifstream file("students.txt");
    if(!file){
        cout << "File not found" << endl;
        return;
    }
    while(head != NULL){
        student *temp = head;
        head = head->next;
        delete temp;
    }
    int id, age;
    string name, department;
    float grade;
    while(file >> id >> name >> age >> grade >> department){
        add_student_end(id, name, age, grade, department);
    }
    file.close();
}
int main(){
    int choice;
    int id;
    string name;
    int age;
    float grade;
    string department;
    int position;
    while(true){
        cout << "1. Add student to the start of the list" << endl;
        cout << "2. Add student to the end of the list" << endl;
        cout << "3. Add student to the middle of the list" << endl;
        cout << "4. Delete student from the start of the list" << endl;
        cout << "5. Delete student from the end of the list" << endl;
        cout << "6. Delete student from the middle of the list" << endl;
        cout << "7. Display the list" << endl;
        cout << "8. Search for a student in the list" << endl;
        cout << "9. Update a student in the list" << endl;
        cout << "10. Save list to file" << endl;
        cout << "11. Load list from file" << endl;
        cout << "12. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch(choice){
            case 1:
                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter name: ";
                cin >> name;
                cout << "Enter age: ";
                cin >> age;
                cout << "Enter grade: ";
                cin >> grade;
                cout << "Enter department: ";
                cin >> department;
                add_student_start(id, name, age, grade, department);
                break;
            case 2:
                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter name: ";
                cin >> name;
                cout << "Enter age: ";
                cin >> age;
                cout << "Enter grade: ";
                cin >> grade;
                cout << "Enter department: ";
                cin >> department;
                add_student_end(id, name, age, grade, department);
                break;
            case 3:               
                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter name: ";
                cin >> name;
                cout << "Enter age: ";
                cin >> age;
                cout << "Enter grade: ";
                cin >> grade;
                cout << "Enter department: ";
                cin >> department;
                cout << "Enter position: ";
                cin >> position;
                add_student_middle(id, name, age, grade, department, position);
                break;
            case 4:
                delete_student_start();
                break;
            case 5:
                delete_student_end();         
                break;
            case 6:
                cout << "Enter position: ";
                cin >> position;
                delete_student_middle(position);
                break;
            case 7:
                display_list();
                break;
            case 8:
                cout << "Enter ID: ";
                cin >> id;
                student *temp = search_student(id);
                if(temp == NULL){
                    cout << "Student not found" << endl;
                }
                else{
                    cout << "ID: " << temp->id << endl;
                    cout << "Name: " << temp->name << endl;
                    cout << "Age: " << temp->age << endl;
                    cout << "Grade: " << temp->grade << endl;
                    cout << "Department: " << temp->department << endl;
                }
                break;
            case 9:
                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter name: ";
                cin >> name;
                cout << "Enter age: ";
                cin >> age;
                cout << "Enter grade: ";
                cin >> grade;
                cout << "Enter department: ";
                cin >> department;
                update_student(id, name, age, grade, department);
                save_to_file();
                break;
            case 10:
                save_to_file();
                break;
            case 11:
                load_from_file();
                break;
            case 12:
                cout << "Exiting..." << endl;
                return 0;
            default:
                cout << "Invalid choice" << endl;
        }
    }
    return 0;
}       
