// Classwork.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
#include "electricBill.h"
#include <iostream>
using namespace std;
void operator += (double& sum, electricBill& object)
{
    sum += object.averageUsage();
}
int main()
{
    setlocale(LC_ALL, "Russian");
    random_device rdv;
    /*обертка для проверки исключений

    try
    {

    }
    catch (const exception& e)
    {
        cerr << e.what() << endl;
    }

    */

    //инициализация экземпляра класса для любого конструктора

    //electricBill test = electricBill();
    //electricBill test = electricBill(1987,66.7,1.3);
    // electricBill test = electricBill(rdv);
    //*
    double monthsUsage[12] = { 0.1, 0.2, 0.3, 0.4, 0.5, 0.6, 0.7, 0.8, 0.9, 1.0, 1.1, 1.2 };
    electricBill test = electricBill(1987, 66.7, monthsUsage);
    //*/

    test.setMonthUsage(0, 1.1);
    cout << "второй месяц: " << test.getMonthUsage(1) << endl;
    test.setCost(78.9);
    cout << "цена: " << test.getCost() << endl;
    test.setYear(1983);
    cout << "год: " << test.getYear() << endl;
    cout << "счет за год: " << test.sumPay() << endl;
    cout << "среднее использование: " << test.averageUsage() << endl;
    
    double testSum = 0;
    electricBill testToo = electricBill(rdv);
    testSum += test;
    testSum += testToo;
    cout <<"sum of averages = "<<testSum << "\nfirst month usage = " << test[0] << endl;
    cout << test << "'ere we go" << endl;
    return 0;
}
