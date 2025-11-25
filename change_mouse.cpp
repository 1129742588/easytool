#include"global_h.h"
using namespace std;

//全局变量
extern vector<CURSOR_FILE> cursor_file_zh;
extern vector<CURSOR_FILE> cursor_file_zh_cur;
extern vector<CURSOR_FILE> cursor_file_en ;
extern vector<CURSOR_FILE> cursor_file_en_cur ;
extern int lastStatus; // 上次状态
extern atomic<bool> g_running;

// 加载cur或ani文件并替换系统光标
bool LoadAndSetCursor(LPCWSTR curFileName, int cursorId)
{
    // 加载文件
    HCURSOR newCursor = LoadCursorFromFile(curFileName);
    if (!newCursor) 
    {
        //没有对应文件就跳过
        return false;
    }

    // 替换系统光标
    if (!SetSystemCursor(newCursor, cursorId))
    {
        //int result = MessageBoxW(NULL, L"替换系统光标失败，即将退出！", L"警告", MB_OKCANCEL | MB_ICONWARNING);
        return true;
    }

    return true;
}
// 根据IME状态改变鼠标颜色
void ChangeMouse(int imeStatus)
{
    //判断状态是否更新
    if (lastStatus == imeStatus)
    {
        return;
    }
    lastStatus = imeStatus;

    //根据状态调用修改鼠标函数
    if (imeStatus == 1)
    {
        //中文
        for (size_t i = 0; i < cursor_file_zh.size(); i++)
        {
            bool is_ani= LoadAndSetCursor(cursor_file_zh[i].filename, cursor_file_zh[i].cursorid);
            if (!is_ani)
            {
                LoadAndSetCursor(cursor_file_zh_cur[i].filename, cursor_file_zh_cur[i].cursorid);
            }
        }
        return;
    }
    else 
    {
        //英文
        for (size_t j = 0; j < cursor_file_en.size(); j++)
        {
            bool is_ani= LoadAndSetCursor(cursor_file_en[j].filename, cursor_file_en[j].cursorid);
            if (!is_ani)
            {
                LoadAndSetCursor(cursor_file_en_cur[j].filename, cursor_file_en_cur[j].cursorid);
            }
        }
        return;
    }

    int result = MessageBoxW(NULL, L"改变鼠标颜色出错，即将退出！", L"警告", MB_OKCANCEL | MB_ICONWARNING);

}
//恢复系统鼠标
void RestoreMouse()
{
    SystemParametersInfo(SPI_SETCURSORS, 0, NULL, SPIF_SENDCHANGE);
}
//运行程序
void run_while()
{
    while (g_running)
    {

        Sleep(DELAY);
        int is_chinese = GetChineseStatus();

        if (is_chinese == 1)
        {
            ChangeMouse(1);

        }
        else if (is_chinese == 0)
        {
            ChangeMouse(0);
        }
        else
        {
            SystemParametersInfo(SPI_SETCURSORS, 0, NULL, SPIF_SENDCHANGE);
            break;
        }
    }

    SystemParametersInfo(SPI_SETCURSORS, 0, NULL, SPIF_SENDCHANGE);
    int result = MessageBoxW(NULL, L"替换系统光标失败，即将退出！", L"警告", MB_OKCANCEL | MB_ICONWARNING);
    Sleep(1);
    return;
}
