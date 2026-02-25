#define _CRT_SECURE_NO_WARNINGS
#include "game.h"
void menu()
{
	int ret = 0;
	printf("***************************\n");
	printf("******1.enter 2.exit*******\n");
	printf("***************************\n");
	while (1)
	{
		printf("请选择：");
		scanf("%d", &ret);
		if (ret == 1)
		{
			printf("游戏开始\n");
			break;
		}
		else if (ret == 2)
		{
			printf("游戏结束\n");
			break;
		}
		else
		{
			printf("无效输入，请重新输入\n");
		}
	}

}

void Initboard(char arr[Row + 2][Col + 2],char input)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < Row + 2; i++)
	{
		for (j = 0; j < Col + 2; j++)
		{
			arr[i][j] = input;
		}
	}
}

void Displayboard(char arr[Row + 2][Col + 2])
{
	int i = 1;
	int j = 1;
	printf("-----------扫雷游戏-----------\n\n");
	printf("     0 1 2 3 4 5 6 7 8 9\n");
	for (i = 1; i < Row+1; i++)
	{
		printf("     %d ",i);
		for (j = 1; j < Col+1; j++)
		{
			printf("%c ",arr[i][j]);
		}
		printf("\n");
	}
	printf("\n-----------扫雷游戏-----------\n");
}

void Setmine(char arr[Row + 2][Col + 2],int minenum)
{
	while (minenum)
	{
		int x = rand() % Row + 1;
		int y = rand() % Col + 1;
		if (arr[x][y] != '1')
		{
			arr[x][y] = '1';
			minenum--;
		}
	}
}

int Findmine(char mine[Row + 2][Col + 2], char show[Row + 2][Col + 2])
{
	int x = 0;
	int y = 0;
	while (1)
	{
		printf("请输入你想扫雷的坐标：");
		scanf("%d %d", &x, &y);
		if (show[x][y] == '*')
		{
			if (mine[x][y] == '1')
			{
				show[x][y] = '#';
				return 0;
			}
			else if (mine[x][y] == '0')
			{
				int i = x - 1;
				int j = y - 1;
				int count = 0;
				for (i = x - 1; i <= x + 1; i++)
				{
					for (j = y - 1; j <= y + 1; j++)
					{
						if (mine[i][j] == '1')
						{
							count++;
						}
						/*else
						{
							show[i][j] == ' ';
						}*/
					}
				}
				show[x][y] = '0'+ count;
				return 1;
			}
		}
		else
		{
			printf("该位置已扫雷，请选择其它坐标\n");
		}
	}
	

}

int Iswin(char mine[Row + 2][Col + 2],char show[Row + 2][Col + 2])
{
	int i = 0;
	int j = 0;
	int count = 0;
	for (i = 1; i <= Row; i++)
	{
		for (j = 1; j <= Col; j++)
		{
			if (show[i][j] != '*'/*||(show[i][j] == '*' && mine[i][j] == '1')*/)
				count++;
		}
	}
	if (count == Row * Col - Minenum)
	{
		return 0;
	}
	else
	{
		return 1;
	}
}
