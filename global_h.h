#pragma once
#include <Windows.h>
#include <iostream>
#include<vector>
#include<thread>
#include<atomic>
#include<shellapi.h>
#include<unordered_map>
#include"change_mouse.h"
#include"get_chinese_status.h"
#include"hide.h"
#include"lable_hook.h"
#include"top.h"
#include"tray_set.h"
using namespace std;


// 常量定义
#define WM_TRAYICON (WM_USER + 1)
#define ID_TRAYICON 1001
#define IDM_EXIT 1002
#define DELAY 50

//
struct CURSOR_FILE
{
    LPCWSTR filename;
    int cursorid;
};