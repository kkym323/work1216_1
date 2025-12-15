#include <iostream>
using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	*p_HPPotion = count;
	*p_MPPotion = count;
}


int main()
{
	int stat[4] = { 0,0,0,0 }; // HP MP 공격력 방어력 순서
	int pick; // 플레이어가 고른 번호
	int pos[2] = { 0,0 }; // 체력포션 마나포션 순서
	int count = 5;
	int level = 1;

	while (1)
	{
		cout << "HP와 MP를 입력하세요" << endl << "HP: ";
		cin >> stat[0];
		cout << "MP: ";
		cin >> stat[1];

		if (stat[0] > 50 && stat[1] > 50) // 체력과 마나가 모두 50을 넘는지 확인
		{
			cout << endl;
			break; // while문 종료
		}
		cout << "HP와 MP는 50을 초과해야 합니다." << endl; // 메세지 출력 후 while로 복귀
	}

	while (1)
	{
		cout << "공격력과 방어력 입력하세요" << endl << "공격력: ";
		cin >> stat[2];
		cout << "방어력: ";
		cin >> stat[3];

		if (stat[2] > 0 && stat[3] > 0)
		{
			cout << endl;
			break;
		}
		cout << "공격력과 방어력 0을 초과해야 합니다." << endl;
	}

	cout << "* 포션이 지급되었습니다, (HP, MP포션 각 5개)" << endl;

	setPotion(count, &pos[0], &pos[1]);
	cout << pos[0] << pos[1];
	while (1)
	{
		cout << "=============================================" << endl;
		cout << "<스탯 관리 시스템>" << endl;
		cout << "1. HP UP" << endl;
		cout << "2. MP UP" << endl;
		cout << "3. 공격력 UP" << endl;
		cout << "4. 방어력 UP" << endl;
		cout << "5. 현재 능력치" << endl;
		cout << "6. Level UP" << endl;
		cout << "0. 나가기" << endl;
		cout << "번호를 선택해주세요: ";

		cin >> pick;

		if (pick == 0)
		{
			cout << "시스템을 종료합니다." << endl;
			break;
		}
		else if (pick == 1)
		{
			if (pos[0] > 0 && pos[0] <= 5)
			{
				pos[0] = pos[0] - 1;
				stat[0] = stat[0] + 20;
				cout << "*HP가 20 증가하였습니다. 포션이 1개 차감됩니다. (" << pos[0] << "/5)" << endl;
				cout << "현재 HP: " << stat[0] << endl;
			}
			else
			{
				cout << "포션이 부족합니다." << endl;
			}
		}
		else if (pick == 2)
		{
			if (pos[1] > 0 && pos[1] <= 5)
			{
				pos[1] = pos[1] - 1;
				stat[1] = stat[1] + 20;
				cout << "*MP가 20 증가하였습니다. 포션이 1개 차감됩니다. (" << pos[1] << "/5)" << endl;
				cout << "현재 마나: " << stat[1] << endl;
			}
			else
			{
				cout << "포션이 부족합니다." << endl;
			}
		}
		else if (pick == 3)
		{
			stat[2] = stat[2] * 2;
			cout << "*공격력이 2배 증가되었습니다." << endl;
			cout << "현재 공격력: " << stat[2] << endl;
		}
		else if (pick == 4)
		{
			stat[3] = stat[3] * 2;
			cout << "*방어력이 2배 증가되었습니다." << endl;
			cout << "현재 방어력: " << stat[3] << endl;
		}
		else if (pick == 5)
		{
			cout << "*LEVEL: " << level << endl;
			cout << "*HP: " << stat[0] << endl;
			cout << "*MP: " << stat[1] << endl;
			cout << "*공격력: " << stat[2] << endl;
			cout << "*방어력: " << stat[3] << endl;
		}
		else if (pick == 6)
		{
			if (pos[0] < 5 && pos[1] < 5)
			{
				pos[0] = pos[0] + 1;
				pos[1] = pos[1] + 1;
				level += 1;
				cout << "*레벨업!(" << level << ") HP/MP 포션이 지급됩니다." << endl;
				cout << "남은 HP/MP 포션 수: " << pos[0] << "/" << pos[1] << endl;
			}
			else if (pos[0] >= 5 && pos[1] >= 5)
			{
				level += 1;
				cout << "*레벨업!(" << level << ") HP/MP 포션이 이미 최대치입니다." << endl;
				cout << "남은 HP/MP 포션 수: " << pos[0] << "/" << pos[1] << endl;
			}
			else if (pos[0] >= 5 && pos[1] < 5)
			{
				level += 1;
				pos[1] = pos[1] + 1;
				cout << "*레벨업!(" << level << ") HP 포션이 이미 최대치입니다." << endl;
				cout << "남은 HP/MP 포션 수: " << pos[0] << "/" << pos[1] << endl;
			}
			else if (pos[0] < 5 && pos[1] >= 5)
			{
				level += 1;
				pos[0] = pos[0] + 1;
				cout << "*레벨업!(" << level << ") MP 포션이 이미 최대치입니다." << endl;
				cout << "남은 HP/MP 포션 수: " << pos[0] << "/" << pos[1] << endl;
			}
		}
		else
		{
			cout << "잘못된 번호입니다." << endl;
		}
	}
}