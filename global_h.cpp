#include"global_h.h"


//全局变量
vector<CURSOR_FILE> cursor_file_zh =
{
    {L"./chinese/32512_zh.ani",32512},//光标
    {L"./chinese/32513_zh.ani",32513},//文本
    {L"./chinese/32514_zh.ani",32514},//忙碌
    {L"./chinese/32515_zh.ani",32515},//精确
    {L"./chinese/32649_zh.ani",32649} //手势
};
vector<CURSOR_FILE> cursor_file_zh_cur =
{
    {L"./chinese/32512_zh.cur",32512},//光标
    {L"./chinese/32513_zh.cur",32513},//文本
    {L"./chinese/32514_zh.cur",32514},//忙碌
    {L"./chinese/32515_zh.cur",32515},//精确
    {L"./chinese/32649_zh.cur",32649} //手势
};
vector<CURSOR_FILE> cursor_file_en =
{
    {L"./english/32512_en.ani",32512},//光标
    {L"./english/32513_en.ani",32513},//文本
    {L"./english/32514_en.ani",32514},//忙碌
    {L"./english/32515_en.ani",32515},//精确
    {L"./english/32649_en.ani",32649} //手势
};
vector<CURSOR_FILE> cursor_file_en_cur =
{
    {L"./english/32512_en.cur",32512},//光标
    {L"./english/32513_en.cur",32513},//文本
    {L"./english/32514_en.cur",32514},//忙碌
    {L"./english/32515_en.cur",32515},//精确
    {L"./english/32649_en.cur",32649} //手势
};
int lastStatus = -1; // 上次状态
//
hide_win h;
//
lable lp;
const wchar_t* LABEL_CLASS_NAME = L"TopLable";
top_list t;
//
atomic<bool> g_running{ true };
//
HHOOK keyboardHook;
//
NOTIFYICONDATA g_trayData;
HMENU g_trayMenu = NULL;