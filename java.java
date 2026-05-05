// class person
//class  student inheret from person
//class employee inheret from person
import java.util.Scanner;
class person{
     int id;
    String name;
    public person(int id, String name){
        this.id = id;
        this.name = name;
    }
}
class student extends person{
    public String course;
    public student(int id, String name, String course){
        super(id, name);
        this.course = course;
    }
}
class employee extends person{
    public String department;
    public employee(int id, String name, String department){
        super(id, name);
        this.department = department;
    }
}
public class java {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter student id:");
        int id = sc.nextInt();
        sc.nextLine(); // consume newline
        System.out.println("Enter student name:");
        String name = sc.nextLine();
        System.out.println("Enter student course:");
        String course = sc.nextLine();
        student s1 = new student(id, name, course);
        System.out.println("Student created: ID=" + s1.id + ", Name=" + s1.name + ", Course=" + s1.course);
        System.out.println("Enter employee id:");
        int empId = sc.nextInt();
        sc.nextLine(); // consume newline
        System.out.println("Enter employee name:");
        String empName = sc.nextLine();
        System.out.println("Enter employee department:");
        String department = sc.nextLine();
        employee e1 = new employee(empId, empName, department);
        System.out.println("Employee created: ID=" + e1.id + ", Name=" + e1.name + ", Department=" + e1.department);    
        
    }
}
