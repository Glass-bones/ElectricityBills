#pragma once
#include <iostream>
#include <random>
#include <span>
class electricBill
{
	const int monthsInYear = 12;
	const int minYear = 1890;
	const int invalid = -1;
	double* monthUsage;
	int year;
	double cost;
public:
	electricBill();
	electricBill(int year, double cost, double usage);
	electricBill(int year, double cost, std::span<const double> monthsUsage);
	electricBill(random_device& randomDevice);
	~electricBill();
	void setMonthUsage(int,double);
	void setMonthsUsage(int month, std::span<const double> monthsUsage);
	double getMonthUsage(int month);
	double getMonthUsage();
	void setCost(double);
	double getCost();
	void setYear(int);
	int getYear();
	double sumPay();
	double averageUsage();
	const double& operator[](int);
};
std::ostream& operator <<(std::ostream&, const electricBill);