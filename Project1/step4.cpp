#include <iostream>
using namespace std;
void printStatus(string name, int stat[])
{
	cout << "==========================================\n";
	cout << " " << name << " 의 현재 능력치\n";
	cout << "==========================================\n";
	cout << "HP: " << stat[0] << "";
	cout << " MP: " << stat[1] << "\n";
	cout << "공격력: " << stat[2] << "";
	cout << " 방어력: " << stat[3] << "\n";
	cout << "==========================================\n";
}
int main()
{
	cout << "=========================================\n";
	cout << "   [ 던전 탈출 텍스트 RPG ] \n";
	cout << "=========================================\n";

	string name;
	cout << "용사의 이름을 입력해주세요:";
	cin >> name;

	cout << "\n";

	int stat[4] = { 0 };

	while (true)
	{
		cout << "HP와 MP를 입력해주세요: ";
		cin >> stat[1];
		cin >> stat[0];
		if (stat[0] > 50 && stat[1] > 50)
		{
			break;
		}
		cout << " HP나 MP의 값이 너무 작습니다. 다시 입력해주세요.\n";
	}
	while (true)
	{
		cout << "공격력과 방어력을 입력해주세요: ";
		cin >> stat[2];
		cin >> stat[3];
		if (stat[2] > 50 && stat[3] > 50)
		{
			break;
		}
		cout << " 공격력이나 방어력 값이 너무 작습니다. 다시 입력해주세요.\n";
	}

	cout << "\n";

	printStatus(name, stat);

	int choice = 0;
	bool isGameStart = false;
	int HPpotion = 5;
	int MPpotion = 5;

	cout << "* HP 포션 5개, MP 포션 5개가 기본 지급되었습니다.\n";
	cout << "============================================\n";
	cout << "< 캐릭터 강화 >\n";
	cout << "1. HP UP    2. MP UP    3. 공격력 2배\n";
	cout << "4. 방어력 2배  5. 현재 능력치  0. 게임 시작\n";
	cout << "============================================\n";
	cin >> choice;

	while (!isGameStart)
	{

	}
	return 0;
}