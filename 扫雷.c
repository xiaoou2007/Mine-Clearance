#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
int main()
{
	menu();
	srand((unsigned int)time(NULL));
	char mine[Row+2][Col+2] = {0};
	char show[Row+2][Col+2] = {0};
	Initboard(mine,'0');
	Setmine(mine, Minenum);
	Initboard(show,'*');
	while (1)
	{
		Displayboard(show);
		Displayboard(mine);
		int bool = Iswin(mine,show);
		if (bool == 0)
		{
			printf("恭喜你赢了");
			break;
		}
		int ret = Findmine(mine,show);
		if (ret == 0)
		{
			Displayboard(show);
			printf("你被炸死了，游戏结束");
			break;
		}
	}
	return 0;
}

