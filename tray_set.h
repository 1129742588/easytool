#pragma once
#include<Windows.h>
#include<shellapi.h>
#include"hide.h"
#include"top.h"



bool SetTrayIconFromFile(HWND hwnd, const wchar_t* iconPath);

void RemoveTrayIcon();

void CreateTrayMenu();

void ShowTrayMenu(HWND hwnd);

void creat_tray();
