#include <atomic>
#include <thread>
#include <iostream>
#include <fstream>
#include <mutex>
using namespace std;

mutex m;

fstream file("file.txt");
atomic<int>M{ 2 };

void Write()
{
	m.lock();
	char buffer[2000] = {};
	for (int i = 0; i < M; i++)
	{
		cout << "\nEnter line: ";
		cin.getline(buffer, 2000);
		string str = buffer;
		file << str << "\n";
	}
	m.unlock();
}

int main()
{
	thread t1(Write);
	thread t2(Write);
	thread t3(Write);
	thread t4(Write);
	thread t5(Write);

	t1.join();
	t2.join();
	t3.join();
	t4.join();
	t5.join();
	
}