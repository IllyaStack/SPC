#include <iomanip>
//#include <SFML/Graphics.hpp>
#include <iostream>
#include <string>
#include <random>
#include <conio.h>
#include <cstdlib>
#include <ctime>
#pragma warning(disable:4996)
using namespace std;

struct Line {
	//name of line
	char* Name;
	//start numbers
	float first_first = 0;
	float first_second = 0;
	//numbers throth
	float two_first = 0;
	float two_second = 0;
	float three_first = 0;
	float three_second = 0;
	float four_first = 0;
	float four_second = 0;
	float five_first = 0;
	float five_second = 0;
	float six_first = 0;
	float six_second = 0;
	float seven_first = 0;
	float seven_second = 0;
	float nine_first = 0;
	float nine_second = 0;
	//end numbers
	float end_first = 0;
	float end_second = 0;
	//result numbers
	int result_first = 0;
	int result_second = 0;
	//zusamenpassen result numbers
	int zusamenpassen_first = 0;
	int zusamenpassen_second = 0;
	//possible end numbers
	int possible_first;
	int possible_second;
	//count of numbers
	int numbers1[100]; 
	int numbers2[100];
	int sec1;
	int sec2;
};

//void logik(Line& obj)
//{
//	//int dividirt_one = 1;
//	//if (obj.two_first > 0) dividirt_one++;
//	//if (obj.three_first > 0) dividirt_one++;
//	//if (obj.four_first > 0) dividirt_one++;
//	//if (obj.five_first > 0) dividirt_one++;
//	//if (obj.six_first > 0) dividirt_one++;
//	//if (obj.seven_first > 0) dividirt_one++;
//	//if (obj.nine_first > 0) dividirt_one++;
//	//int dividirt_two = 1;
//	//if (obj.two_second > 0) dividirt_two++;
//	//if (obj.three_second > 0) dividirt_two++;
//	//if (obj.four_second > 0) dividirt_two++;
//	//if (obj.five_second > 0) dividirt_two++;
//	//if (obj.six_second > 0) dividirt_two++;
//	//if (obj.seven_second > 0) dividirt_two++;
//	//if (obj.nine_second > 0) dividirt_two++;
//	//float avar_one = (obj.first_first + obj.two_first + obj.three_first + obj.four_first + obj.five_first + obj.six_first + obj.seven_first + obj.nine_first) / dividirt_one;
//	//float avar_two = (obj.first_second + obj.two_second + obj.three_second + obj.four_second + obj.five_second + obj.six_second + obj.seven_second + obj.nine_second) / dividirt_two;
//	//float down_number;
//	//float up_number;
//	//float down_one;
//	//float down_two;
//	//float up_one; 
//	//float up_two;
//	//if (obj.nine_first > 0) {
//	//	if (obj.seven_first > obj.nine_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first) + (obj.two_first - obj.three_first) + (obj.three_first - obj.four_first) + (obj.four_first - obj.five_first) + (obj.five_first - obj.six_first) + (obj.six_first - obj.seven_first) + (obj.seven_first - obj.nine_first)) / dividirt_one;
//	//		obj.possible_first = obj.nine_first - down_one;
//	//	}
//	//	if (obj.seven_first < obj.nine_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first) + (obj.three_first - obj.two_first) + (obj.four_first - obj.three_first) + (obj.five_first - obj.four_first) + (obj.six_first - obj.five_first) + (obj.seven_first - obj.six_first) + (obj.nine_first - obj.seven_first)) / dividirt_one;
//	//		obj.possible_first = obj.nine_first + up_one;
//	//	}
//	//}
//	//else if (obj.seven_first > 0) {
//	//	if (obj.six_first > obj.seven_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first) + (obj.two_first - obj.three_first) + (obj.three_first - obj.four_first) + (obj.four_first - obj.five_first) + (obj.five_first - obj.six_first) + (obj.six_first - obj.seven_first)) / dividirt_one;
//	//		obj.possible_first = obj.seven_first - down_one;
//	//	}
//	//	if (obj.six_first < obj.seven_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first) + (obj.three_first - obj.two_first) + (obj.four_first - obj.three_first) + (obj.five_first - obj.four_first) + (obj.six_first - obj.five_first) + (obj.seven_first - obj.six_first)) / dividirt_one;
//	//		obj.possible_first = obj.seven_first + up_one;
//	//	}
//	//}
//	//else if (obj.six_first > 0) {
//	//	if (obj.five_first > obj.six_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first) + (obj.two_first - obj.three_first) + (obj.three_first - obj.four_first) + (obj.four_first - obj.five_first) + (obj.five_first - obj.six_first)) / dividirt_one;
//	//		obj.possible_first = obj.six_first - down_one;
//	//	}
//	//	if (obj.five_first < obj.six_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first) + (obj.three_first - obj.two_first) + (obj.four_first - obj.three_first) + (obj.five_first - obj.four_first) + (obj.six_first - obj.five_first)) / dividirt_one;
//	//		obj.possible_first = obj.six_first + up_one;
//	//	}
//	//}
//	//else if (obj.five_first > 0) {
//	//	if (obj.four_first > obj.five_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first) + (obj.two_first - obj.three_first) + (obj.three_first - obj.four_first) + (obj.four_first - obj.five_first)) / dividirt_one;
//	//		obj.possible_first = obj.five_first - down_one;
//	//	}
//	//	if (obj.four_first < obj.five_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first) + (obj.three_first - obj.two_first) + (obj.four_first - obj.three_first) + (obj.five_first - obj.four_first)) / dividirt_one;
//	//		obj.possible_first = obj.five_first + up_one;
//	//	}
//	//}
//	//else if (obj.four_first > 0) {
//	//	if (obj.three_first > obj.four_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first) + (obj.two_first - obj.three_first) + (obj.three_first - obj.four_first)) / dividirt_one;
//	//		obj.possible_first = obj.four_first - down_one;
//	//	}
//	//	if (obj.three_first < obj.four_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first) + (obj.three_first - obj.two_first) + (obj.four_first - obj.three_first)) / dividirt_one;
//	//		obj.possible_first = obj.four_first + up_one;
//	//	}
//	//}
//	//else if (obj.three_first > 0) {
//	//	if (obj.two_first > obj.three_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first) + (obj.two_first - obj.three_first)) / dividirt_one;
//	//		obj.possible_first = obj.three_first - down_one;
//	//	}
//	//	if (obj.two_first < obj.three_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first) + (obj.three_first - obj.two_first)) / dividirt_one;
//	//		obj.possible_first = obj.three_first + up_one;
//	//	}
//	//}
//	//else if (obj.two_first > 0) {
//	//	if (obj.first_first > obj.two_first)
//	//	{
//	//		down_one = ((obj.first_first - obj.two_first)) / dividirt_one;
//	//		obj.possible_first = obj.two_first - down_one;
//	//		//cout << down_one;
//	//	}
//	//	if (obj.first_first < obj.two_first)
//	//	{
//	//		up_one = ((obj.two_first - obj.first_first)) / dividirt_one;
//	//		obj.possible_first = obj.two_first + up_one;
//	//		//cout << up_one;
//	//	}
//	//}
//
//	////Second number
//
//	//if (obj.nine_second > 0) {
//	//	if (obj.seven_second > obj.nine_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second) + (obj.two_second - obj.three_second) + (obj.three_second - obj.four_second) + (obj.four_second - obj.five_second) + (obj.five_second - obj.six_second) + (obj.six_second - obj.seven_second) + (obj.seven_second - obj.nine_second)) / dividirt_two;
//	//		obj.possible_second = obj.nine_second - down_two;
//	//	}
//	//	if (obj.seven_second < obj.nine_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second) + (obj.three_second - obj.two_second) + (obj.four_second - obj.three_second) + (obj.five_second - obj.four_second) + (obj.six_second - obj.five_second) + (obj.seven_second - obj.six_second) + (obj.nine_second - obj.seven_second)) / dividirt_two;
//	//		obj.possible_second = obj.nine_second + up_two;
//	//	}
//	//}
//	//else if (obj.seven_second > 0) {
//	//	if (obj.six_second > obj.seven_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second) + (obj.two_second - obj.three_second) + (obj.three_second - obj.four_second) + (obj.four_second - obj.five_second) + (obj.five_second - obj.six_second) + (obj.six_second - obj.seven_second)) / dividirt_two;
//	//		obj.possible_second = obj.seven_second - down_two;
//	//	}
//	//	if (obj.six_second < obj.seven_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second) + (obj.three_second - obj.two_second) + (obj.four_second - obj.three_second) + (obj.five_second - obj.four_second) + (obj.six_second - obj.five_second) + (obj.seven_second - obj.six_second)) / dividirt_two;
//	//		obj.possible_second = obj.seven_second + up_two;
//	//	}
//	//}
//	//else if (obj.six_second > 0) {
//	//	if (obj.five_second > obj.six_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second) + (obj.two_second - obj.three_second) + (obj.three_second - obj.four_second) + (obj.four_second - obj.five_second) + (obj.five_second - obj.six_second)) / dividirt_two;
//	//		obj.possible_second = obj.six_second - down_two;
//	//	}
//	//	if (obj.five_second < obj.six_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second) + (obj.three_second - obj.two_second) + (obj.four_second - obj.three_second) + (obj.five_second - obj.four_second) + (obj.six_second - obj.five_second)) / dividirt_two;
//	//		obj.possible_second = obj.six_second + up_two;
//	//	}
//	//}
//	//else if (obj.five_second > 0) {
//	//	if (obj.four_second > obj.five_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second) + (obj.two_second - obj.three_second) + (obj.three_second - obj.four_second) + (obj.four_second - obj.five_second)) / dividirt_two;
//	//		obj.possible_second = obj.five_second - down_two;
//	//	}
//	//	if (obj.four_second < obj.five_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second) + (obj.three_second - obj.two_second) + (obj.four_second - obj.three_second) + (obj.five_second - obj.four_second)) / dividirt_two;
//	//		obj.possible_second = obj.five_second + up_two;
//	//	}
//	//}
//	//else if (obj.four_second > 0) {
//	//	if (obj.three_second > obj.four_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second) + (obj.two_second - obj.three_second) + (obj.three_second - obj.four_second)) / dividirt_two;
//	//		obj.possible_second = obj.four_second - down_two;
//	//	}
//	//	if (obj.three_second < obj.four_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second) + (obj.three_second - obj.two_second) + (obj.four_second - obj.three_second)) / dividirt_two;
//	//		obj.possible_second = obj.four_second + up_two;
//	//	}
//	//}
//	//else if (obj.three_second > 0) {
//	//	if (obj.two_second > obj.three_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second) + (obj.two_second - obj.three_second)) / dividirt_two;
//	//		obj.possible_second = obj.three_second - down_two;
//	//	}
//	//	if (obj.two_second < obj.three_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second) + (obj.three_second - obj.two_second)) / dividirt_two;
//	//		obj.possible_second = obj.three_second + up_two;
//	//	}
//	//}
//	//else if (obj.two_second > 0) {
//	//	if (obj.first_second > obj.two_second)
//	//	{
//	//		down_two = ((obj.first_second - obj.two_second)) / dividirt_two;
//	//		obj.possible_second = obj.two_second - down_two;
//	//	}
//	//	if (obj.first_second < obj.two_second)
//	//	{
//	//		up_two = ((obj.two_second - obj.first_second)) / dividirt_two;
//	//		obj.possible_second = obj.two_second + up_two;
//	//	}
//	//}
//}

//void saveRestnumbers(Line& obj, char Name[100])
//{
//	int numbers1Here[100];
//	int numbers2Here[100];
//	FILE* out;
//	char Fatal[6] = "logic";
//	char result[100 * 2];
//	sprintf(result, "%s_%s", Name, Fatal);
//	out = fopen(result, "rb");
//	fread(numbers1Here, sizeof(int), 100, out);
//	fread(numbers2Here, sizeof(int), 200, out);
//	for (int i = 0; i < 100; i++)
//	{
//		if (obj.numbers1[i] == 0 || numbers1Here != 0) {
//			obj.numbers1[i] = numbers1Here[i];
//		}
//		if (obj.numbers1[i] != 0 || numbers1Here == 0) {
//			numbers1Here[i] = obj.numbers1[i];
//		}
//	}
//	for (int y = 0; y < 100; y++)
//	{
//		if (obj.numbers2[y] == 0 || numbers2Here != 0) {
//			obj.numbers2[y] = numbers2Here[y];
//		}
//		if (obj.numbers2[y] != 0 || numbers2Here == 0) {
//			numbers2Here[y] = obj.numbers2[y];
//		}
//	}
//	out = fopen(result, "wb");	
//	fwrite(numbers1Here, sizeof(int), 100, out);
//	fwrite(numbers2Here, sizeof(int), 100, out);
//}
//
//void logik(Line& obj, int size) {
//	char choice;
//	int count1 = 0;
//	int count2 = 0; 
//
//	int countLessThan21 = 0;
//	int countGreaterThan31 = 0;
//
//	int countLessThan22 = 0;
//	int countGreaterThan32 = 0;
//
//	for (int i = 0; i < count1; ++i) {
//		if (obj.numbers1[i] < 2) {
//			countLessThan21++; obj.NmNumbers1++;
//		}
//		else if (obj.numbers1[i] > 3) {
//			countGreaterThan31++; obj.mNumbers1++;
//		}
//	}
//
//	for (int i = 0; i < count2; ++i) {
//		if (obj.numbers2[i] < 2) {
//			countLessThan22++; obj.NmNumbers2++;
//		}
//		else if (obj.numbers2[i] > 3) {
//			countGreaterThan32++; obj.mNumbers2++;
//		}
//	}
//}

//void logic(Line& obj, Base*& book, int size) {
//	Base* temp = new Base[size + 1];
//	for (int i = 0; i < size; i++)
//		temp[i] = book[i];
//	delete[] book;
//	book = temp;
//	for (int i = 0; i < 9; i++)
//	{
//		book->distance[i] = 0;
//	}
//}

void Show(Line& obj, int index, int size)
{
	////logik(obj);
	
	//system("cls");
	//cout << "#\tName\tStart Numbers\t\tI-n-t-e-r-m-e-d-i-a-t-e N-u-m-b-e-r-s\t\tEnd Numbers\t\tResult Numbers\t\tGlobal Result Numbers\t\tPossible End Numbers\n";
	//cout << "#\t" << obj.Name << setw(7) << "|" << obj.first_first << "    " << obj.first_second << " | " << setw(8) << " | " << obj.two_first << "  " << obj.two_second << " | " << obj.three_first << "  " << obj.three_second << " | " << obj.four_first << "  " << obj.four_second << " | " << obj.five_first << "  " << obj.five_second << " | " << obj.six_first << "  " << obj.six_second << " | " << obj.seven_first << "  " << obj.seven_second << " | " << obj.nine_first << "  " << obj.nine_second << " | " << setw(5) << " | " << obj.end_first << "    " << obj.end_second << " | " << setw(15) << " | " << obj.result_first << "    " << obj.result_second << " | " << setw(15) << " | " << obj.zusamenpassen_first << "    " << obj.zusamenpassen_second << " | " << setw(20) << " | " << pos_one << "    " << pos_two << "|\n";
	cout << "Имя ----- " << obj.Name << setw(7) << "\nНачальные числа:\n    " << obj.first_first << "    " << obj.first_second << "\nП - р - о - м - е - ж - у - т - о - ч - н - ы - е --- Ч - и - с - л - а\n    " << " | " << obj.two_first << "  " << obj.two_second << " | " << obj.three_first << "  " << obj.three_second << " | " << obj.four_first << "  " << obj.four_second << " | " << obj.five_first << "  " << obj.five_second << " | " << obj.six_first << "  " << obj.six_second << " | " << obj.seven_first << "  " << obj.seven_second << " | " << obj.nine_first << "  " << obj.nine_second << " | " << "\nКонечные числа:\n    " << obj.end_first << "    " << obj.end_second << "\nЧисла Результата:\n    " << obj.result_first << "    " << obj.result_second << "\nЧисла глобального результата:\n    " << obj.zusamenpassen_first << "    " << obj.zusamenpassen_second << "\nПредпологаемый конечный результат:";
	if (obj.sec1 > 1) {
		cout << "\n    " << ">1.5";
	}
	else {
		cout << "\n    " << "<1.5";
	}
	if (obj.sec2 > 1) {
		cout << "    " << ">1.5" << "\n---------------------- - \n\n\n";
	}
	else {
		cout << "    " << "<1.5" << "\n---------------------- - \n\n\n";
	}
}

void ull(Line& obj, int& size) {
	obj.first_first = 0;
	obj.first_second = 0;
	//numbers throth
	obj.two_first = 0;
	obj.two_second = 0;
	obj.three_first = 0;
	obj.three_second = 0;
	obj.four_first = 0;
	obj.four_second = 0;
	obj.five_first = 0;
	obj.five_second = 0;
	obj.six_first = 0;
	obj.six_second = 0;
	obj.seven_first = 0;
	obj.seven_second = 0;
	obj.nine_first = 0;
	obj.nine_second = 0;
	obj.end_first = 0;
	obj.end_second = 0;
	//result numbers
	obj.result_first = 0;
	obj.result_second = 0;
	obj.zusamenpassen_first = 0;
	obj.zusamenpassen_second = 0;
	obj.possible_first = 0;
	obj.possible_second = 0;
	//strcpy(obj.Name, "none");
	obj.sec1 = 0;
	obj.sec2 = 0;
}

//void drawGraph(vector<float>& values, char Name[100]) {
//	int windowWidth = 800;
//	int windowHeight = 600;
//
//	sf::RenderWindow window(sf::VideoMode(windowWidth, windowHeight), Name);
//
//	int barWidth = 30;
//	int spacing = 10;
//	int startX = 50;
//	int startY = windowHeight - 50;
//	int maxValue = *max_element(values.begin(), values.end());
//	float scaleFactor = static_cast<float>(windowHeight - 100) / maxValue;
//
//	vector<sf::RectangleShape> bars;
//
//	for (size_t i = 0; i < values.size(); ++i) {
//		float barHeight = values[i] * scaleFactor;
//		sf::RectangleShape bar(sf::Vector2f(barWidth, -barHeight));
//		bar.setPosition(startX + i * (barWidth + spacing), startY);
//		bar.setFillColor(sf::Color::Blue);
//		bars.push_back(bar);
//	}
//
//	while (window.isOpen()) {
//		sf::Event event;
//		while (window.pollEvent(event)) {
//			if (event.type == sf::Event::Closed)
//				window.close();
//		}
//
//		window.clear(sf::Color::White);
//
//		for (size_t i = 0; i < bars.size(); ++i) {
//			window.draw(bars[i]);
//		}
//
//		window.display();
//	}
//}

void Save(Line& obj, char Name[100], int size)
{
	FILE* out = fopen(Name, "wb");

	int s_size = strlen(obj.Name);
	fwrite(&s_size, sizeof(int), 1, out);
	fwrite(obj.Name, sizeof(char), s_size, out);

	fwrite(&size, sizeof(int), 1, out);

	fwrite(&obj.first_first, sizeof(float), 1, out);
	fwrite(&obj.first_second, sizeof(float), 1, out);

	fwrite(&obj.two_first, sizeof(float), 1, out);
	fwrite(&obj.two_second, sizeof(float), 1, out);
	fwrite(&obj.three_first, sizeof(float), 1, out);
	fwrite(&obj.three_second, sizeof(float), 1, out);
	fwrite(&obj.four_first, sizeof(float), 1, out);
	fwrite(&obj.four_second, sizeof(float), 1, out);
	fwrite(&obj.five_first, sizeof(float), 1, out);
	fwrite(&obj.five_second, sizeof(float), 1, out);
	fwrite(&obj.six_first, sizeof(float), 1, out);
	fwrite(&obj.six_second, sizeof(float), 1, out);
	fwrite(&obj.seven_first, sizeof(float), 1, out);
	fwrite(&obj.seven_second, sizeof(float), 1, out);
	fwrite(&obj.nine_first, sizeof(float), 1, out);
	fwrite(&obj.nine_second, sizeof(float), 1, out);

	fwrite(&obj.end_first, sizeof(float), 1, out);
	fwrite(&obj.end_second, sizeof(float), 1, out);
	fwrite(&obj.result_first, sizeof(float), 1, out);
	fwrite(&obj.result_second, sizeof(float), 1, out);
	fwrite(&obj.zusamenpassen_first, sizeof(float), 1, out);
	fwrite(&obj.zusamenpassen_second, sizeof(float), 1, out);
	fwrite(&obj.sec1, sizeof(int), 1, out);
	fwrite(&obj.sec1, sizeof(int), 1, out);
	fclose(out);
}

void Edit_First_Numbers(Line& obj, char Name[100], int index, int size) {
	cout << "Введите первое начальное число: ";
	cin >> obj.first_first;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите первое начальное число: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.first_first;
		} while (cin.fail());
	}
	cout << "Введите второе начальное число: ";
	cin >> obj.first_second;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите второе начальное число: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.first_second;
		} while (cin.fail());
	}
	srand(time(nullptr));
	obj.sec1 = rand() % 2 + 1;
	obj.sec2 = rand() % 2 + 1;
	Save(obj, Name, size);
}

void Edit_Intermediate_Numbers(Line& obj, char Name[100], int indexn, int size) {
	int choice;
	int index = 0;
	if (obj.two_first > 0 | obj.two_second > 0)
		index++;
	if (obj.three_first > 0 | obj.three_second > 0)
		index++; 
	if (obj.four_first > 0 | obj.four_second > 0)
		index++;
	if (obj.five_first > 0 | obj.five_second > 0)
		index++;
	if (obj.six_first > 0 | obj.six_second > 0)
		index++;
	if (obj.seven_first > 0 | obj.seven_second > 0)
		index++;
	if (obj.nine_first > 0 | obj.nine_second > 0)
		index++;
	if (index == 0) {
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	else if (index == 1)
	{
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n2-Редактировать вторые промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	else if (index == 2)
	{
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n2-Редактировать вторые промежуточные числа\n3-Редактировать третьи промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	else if (index == 3)
	{
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n2-Редактировать вторые промежуточные числа\n3-Редактировать третьи промежуточные числа\n4-Редактировать четвёртые промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	else if (index == 4)
	{
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n2-Редактировать вторые промежуточные числа\n3-Редактировать третьи промежуточные числа\n4-Редактировать четвёртые промежуточные числа\n5-Редактировать пятые промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	else if (index == 5)
	{
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n2-Редактировать вторые промежуточные числа\n3-Редактировать третьи промежуточные числа\n4-Редактировать четвёртые промежуточные числа\n5-Редактировать пятые промежуточные числа\n6-Редактировать шестые промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	else if (index == 6)
	{
		cout << "Вибирите\n1-Редактировать первые промежуточные числа\n2-Редактировать вторые промежуточные числа\n3-Редактировать третьи промежуточные числа\n4-Редактировать четвёртые промежуточные числа\n5-Редактировать пятые промежуточные числа\n6-Редактировать шестые промежуточные числа\n7-Редактировать седьмые промежуточные числа\n0-Выйти на последнюю страницу\n";
	}
	cin >> choice;
	if (choice < 0 || choice >(index + 1)) {
		do {
			cout << "Не правильное число, выбирите число из возможных!\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> choice;
		} while (choice < 0 || choice >(index + 1)|| cin.fail());
	}
	switch (choice) {
	case 1:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.two_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.two_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 2:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
			cin >> obj.three_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.three_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 3:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.four_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.four_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 4:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.five_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.five_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 5:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.six_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.six_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 6:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.seven_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.seven_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 7:
		do {
			cout << "Введите первое число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.nine_first;
		} while (cin.fail());
		do {
			cout << "Введите второе число\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.nine_second;
		} while (cin.fail());
		srand(time(nullptr));
		obj.sec1 = rand() % 2 + 1;
		obj.sec2 = rand() % 2 + 1;
		Save(obj, Name, size);
		break;
	case 0:break;
	}
}

void Edit_End_Numbers(Line& obj, char Name[100], int index, int size) {
	cout << "Введите первое конечное число: ";
	cin >> obj.end_first;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите первое конечное число: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.end_first;
		} while (cin.fail());
	}
	cout << "Введите второе конечное число: ";
	cin >> obj.end_second;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите второе конечное число: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.end_second;
		} while (cin.fail());
	}
	srand(time(nullptr));
	obj.sec1 = rand() % 2 + 1;
	obj.sec2 = rand() % 2 + 1;
	Save(obj, Name, size);
}

void Edit_Result(Line& obj, char Name[100], int index, int size) {
	cout << "Введите первое конечное число результата: ";
	cin >> obj.result_first;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";			
			Show(obj, index, size);
			cout << "Введите первое конечное число результата: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.result_first;
		} while (cin.fail());
	}
	cout << "Введите второе конечное число результата: ";
	cin >> obj.result_second;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите второе конечное число результата: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.result_second;
		} while (cin.fail());
	}

	Save(obj, Name, size);
}

void Edit_Overall_Result(Line& obj, char Name[100], int index, int size) {
	cout << "Введите первое число глобального результата: ";
	cin >> obj.zusamenpassen_first;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите первое число глобального результата: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.zusamenpassen_first;
		} while (cin.fail());
	}
	cout << "Введите второе число глобального результата: ";
	cin >> obj.zusamenpassen_second;
	if (cin.fail()) {
		do {
			system("cls");
			cout << "Ошибка, не подходящий тип файла!\n\n";
			Show(obj, index, size);
			cout << "Введите второе число глобального результата: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> obj.zusamenpassen_second;
		} while (cin.fail());
	}
	Save(obj, Name, size);
}

void Read(Line& obj, FILE* out, int& size)
{
	int s_size;
	fread(&s_size, sizeof(int), 1, out);
	obj.Name = new char[s_size + 1];
	fread(obj.Name, sizeof(char), s_size, out);
	obj.Name[s_size] = '\0';
	fread(&size, sizeof(int), 1, out);
	fread(&obj.first_first, sizeof(float), 1, out);
	fread(&obj.first_second, sizeof(float), 1, out);

	fread(&obj.two_first, sizeof(float), 1, out);
	fread(&obj.two_second, sizeof(float), 1, out);
	fread(&obj.three_first, sizeof(float), 1, out);
	fread(&obj.three_second, sizeof(float), 1, out);
	fread(&obj.four_first, sizeof(float), 1, out);
	fread(&obj.four_second, sizeof(float), 1, out);
	fread(&obj.five_first, sizeof(float), 1, out);
	fread(&obj.five_second, sizeof(float), 1, out);
	fread(&obj.six_first, sizeof(float), 1, out);
	fread(&obj.six_second, sizeof(float), 1, out);
	fread(&obj.seven_first, sizeof(float), 1, out);
	fread(&obj.seven_second, sizeof(float), 1, out);
	fread(&obj.nine_first, sizeof(float), 1, out);
	fread(&obj.nine_second, sizeof(float), 1, out);
	fread(&obj.end_first, sizeof(float), 1, out);
	fread(&obj.end_second, sizeof(float), 1, out);
	fread(&obj.result_first, sizeof(int), 1, out);
	fread(&obj.result_second, sizeof(int), 1, out);
	fread(&obj.zusamenpassen_first, sizeof(float), 1, out);
	fread(&obj.zusamenpassen_second, sizeof(float), 1, out);
	fread(&obj.sec1, sizeof(int), 1, out);
	fread(&obj.sec2, sizeof(int), 1, out);
	fclose(out);
}

void GraphOne(Line obj, char Name[100], int index)
{
	int dividirt_one = 1;
	if (obj.two_first > 0) dividirt_one++;
	if (obj.three_first > 0) dividirt_one++;
	if (obj.four_first > 0) dividirt_one++;
	if (obj.five_first > 0) dividirt_one++;
	if (obj.six_first > 0) dividirt_one++;
	if (obj.seven_first > 0) dividirt_one++;
	if (obj.nine_first > 0) dividirt_one++;
	//vector<float> values1;
	int numValues1 = dividirt_one;
	//values1.push_back(obj.first_first);
	//values1.push_back(obj.two_first);
	//values1.push_back(obj.three_first);
	//values1.push_back(obj.four_first);
	//values1.push_back(obj.five_first);
	//values1.push_back(obj.six_first);
	//values1.push_back(obj.seven_first);
	//values1.push_back(obj.nine_first);
	//values1.push_back(obj.end_first);

	//drawGraph(values1, Name);
}

void GraphTwo(Line obj, char Name[100], int index) {
	int dividirt_two = 1;
	if (obj.two_second > 0) dividirt_two++;
	if (obj.three_second > 0) dividirt_two++;
	if (obj.four_second > 0) dividirt_two++;
	if (obj.five_second > 0) dividirt_two++;
	if (obj.six_second > 0) dividirt_two++;
	if (obj.seven_second > 0) dividirt_two++;
	if (obj.nine_second > 0) dividirt_two++;
	//vector<float> values2;
	int numValues2 = dividirt_two;
	//values2.push_back(obj.first_second);
	//values2.push_back(obj.two_second);
	//values2.push_back(obj.three_second);
	//values2.push_back(obj.four_second);
	//values2.push_back(obj.five_second);
	//values2.push_back(obj.six_second);
	//values2.push_back(obj.seven_second);
	//values2.push_back(obj.nine_second);
	//values2.push_back(obj.end_second);

	//drawGraph(values2, Name);
}

void linelogic(Line& Base, char Name[100], int size, int index)
{
	FILE* stream = nullptr;
	stream = fopen(Name, "rb");
	Read(Base, stream, size);
	char filename[100] = "autosave";
	bool linejob = 1;
	while (linejob)
	{
		system("cls");/*
		cout << Base.sec1 << " "<< Base.sec2 << endl;*/
		Save(Base, filename,size);
		int choice_Of_Action;
		Show(Base, index, size);
		cout << "Выбирите\n1-Показать линию\n2-Редактировать начальные числа\n3-Редактировать промежуточные числа\n4-Редактировать конечные числа\n5-Редактировать результат\n6-Редактировать глобальный результат\n7-Показать графики\n0-Перейти к последней странице\n";
		cin >> choice_Of_Action;
		if (cin.fail()) {
			do {
				system("cls");
				cout << "Ошибка, не подходящий тип файла!\n\n";
				Show(Base, index, size);
				cout << "Выбирите\n1-Показать линию\n2-Редактировать начальные числа\n3-Редактировать промежуточные числа\n4-Редактировать конечные числа\n5-Редактировать результат\n6-Редактировать глобальный результат\n7-Показать графики\n0-Перейти к последней странице\n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cin >> choice_Of_Action;
			} while (cin.fail());
		}
		switch (choice_Of_Action) {
		case 0:linejob = 0; break;
		case 1: Show(Base, index, size); break;
		case 2:Edit_First_Numbers(Base, Name, index, size); break;
		case 3:Edit_Intermediate_Numbers(Base, Name, index, size); break;
		case 4: Edit_End_Numbers(Base, Name, index, size); break;
		case 5:Edit_Result(Base, Name, index, size); break;
		case 6: Edit_Overall_Result(Base, Name, index, size); break;
		case 7: int choicegraph;
			cout << "Какого числа график?\n1--Первого числа\n2--Второго числа\n";
			cin >> choicegraph;
			if (cin.fail()) {
				do {
					system("cls");
					cout << "Ошибка, не подходящий тип файла!\n\n";
					cout << "Какого числа график?\n1--Первого числа\n2--Второго числа\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cin >> choicegraph;
				} while (cin.fail());
			}
			switch (choicegraph)
			{
			case 1:GraphOne(Base, Name, index); break;
			case 2: GraphTwo(Base, Name, index); break;
			}
		}
	}
}

void Openline(Line& Base, char Name[100], int size) {
	ull(Base, size);
	char filename[100] = "autosave";
	bool choicejob = 1;
	int index;
	while (choicejob) {
		Save(Base, filename, size);
		system("cls");
		int choice;
		if (size == 0)
		{
			cout << "\n1--Добавить новую\n0--Выход\n";
			cin >> choice;
			if (cin.fail()) {
				do {
					system("cls");
					cout << "Ошибка, не подходящий файл!\n\n";
					cout << "\n1--Добавить новую\n0--Выход\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cin >> choice;
				} while (cin.fail());
			}
			switch (choice)
			{
			case 1:
				size++;
				char intAsChar[100];
				sprintf(intAsChar, "%d", size);
				char result[100 * 2];
				sprintf(result, "%s_%s", Name, intAsChar);
				Save(Base, result, size); Save(Base, Name, size);
				break;
			case 0: choicejob = 0; break;
			}
		}
		else {
			for (int i = 0; i < size; i++)
				cout << "#" << i + 1 << "\t" << Name << "\n";
			cout << "---------------\n1--Добавить новую\n2--Открыть одну из линий\n0--Выход\n";
			cin >> choice;
			if (cin.fail()) {
				do {
					system("cls");
					cout << "Ошибка, не подходящий файл!\n\n";
					for (int i = 0; i < size; i++)
						cout << "#" << i + 1 << "\t" << Name << "\n";
					cout << "---------------\n1--Добавить новую\n2--Открыть одну из линий\n0--Выход\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cin >> choice;
				} while (cin.fail());
			}
			switch (choice)
			{
			case 1:
				size++;
				char intAsChar[100];
				sprintf(intAsChar, "%d", size);
				char result[100 * 2];
				sprintf(result, "%s_%s", Name, intAsChar);
				Save(Base, result, size); Save(Base, Name, size);
				break;
			case 2: 
				/*do {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
				} while (cin.fail());*/

				cout << "Выбирите какую из линий хотите открыть:  ";
				cin >> index;
				if (cin.fail()| index == 0) {
					do {
						system("cls");
						cout << "fail, wrong type!\n\n";
						for (int i = 0; i < size; i++)
							cout << "#" << i + 1 << "\t" << Name << "\n";
						cout << "Выбирите какую из линий хотите открыть:  ";
						cin.clear();
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						cin >> index;
					} while (index < 0 || index > size || cin.fail() || index == 0);
				}
				char intAsChar2[100];
				sprintf(intAsChar2, "%d", index);
				char result2[100 * 2];
				sprintf(result2, "%s_%s", Name, intAsChar2);
				linelogic(Base, result2, size, index);
				break;
			case 0: choicejob = 0; break;
			}
		}
	}
}

int main()
{

	setlocale(LC_ALL, "Russian");
	//Base* book = nullptr;
	int sizeBook = 0;
	Line Base;
	int size = 0;
	int choice;
	bool job = 1;
	bool linejob = 0;
	char filename[100];
	FILE* stream = nullptr;
	while (job) {
		char Nameload[100];
		char filename[10] = "autosave";
		ull(Base, size);
		size = 0;
		system("cls");
		cout << "Выбирите\n1--Добавить Новую Линию\n2--Ваша Последняя Линия\n3--Загрузить Одну Из Линий\n0--Выход\n";
		cin >> choice;
		if (cin.fail()) {
			do {
				system("cls");
				cout << "Ошибку, Не Правильный тип!\n\n";
				cout << "Выбирите\n1--Добавить Новую Линию\n2--Ваша Последняя Линия\n3--Загрузить Одну Из Линий\n0--Выход\n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cin >> choice;
			} while (cin.fail());
		}
		switch (choice) {
		case 0: job = 0;  break;
		case 1:
			char Name[100]; system("cls"); cout << "Введите Имя: ";
			cin >> Name;
			if (strlen(Name) > 4 | strlen(Name) < 2) {
				do {
					cout << "Введите Имя(максимально 4 characters, минимально 2): ";
					cin >> Name;
				} while (strlen(Name) > 4 || strlen(Name) < 2);
			}
			Base.Name = Name;
			stream = fopen(Name, "rb");
			if (!stream) Openline(Base, Name, size);
			else { cout << "Этот файл у тебя уже есть, попробуй загрузить!\bНажми на любую кнопку чтобы продолжить"; _getch(); }
			break;
		case 2: 
			stream = fopen("autosave", "rb"); 
			Read(Base, stream, size);
			Openline(Base, Base.Name, size);
			break;
		case 3:
			bool gone = 0;
			do
			{
				system("cls"); cout << "0--Выход\nВведите Имя: ";
				cin >> Nameload;
				stream = fopen(Nameload, "rb");
				if (!stream) { system("cls"); cout << "'" << Nameload << "'\nНе правильный файл!\n"; _getch(); break; }
				else gone = 1;
			} while (!stream);
			if (gone == 1) {
				Read(Base, stream,size);
				Openline(Base, Nameload, size);
				break;
			}
			break;
		}
	}
	return 0;
}