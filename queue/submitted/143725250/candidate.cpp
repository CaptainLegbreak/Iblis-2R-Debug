// iblis: std:c++17
int _CrtDbgReportW(int, const wchar_t*, int, const wchar_t*, const wchar_t*, ...);   // 0x0000000143A6E980
struct Hr_143720E10;
struct Result_143720700
{
    ~Result_143720700();   // 0x0000000143722600
    void* p00;
};
struct Null_143720D40
{
    Null_143720D40(void*);   // 0x0000000143720D40
    ~Null_143720D40();   // 0x0000000143722600
    void* p00;
};
struct Mid_14371E7B0
{
    Mid_14371E7B0(Result_143720700&&);   // 0x000000014371E7B0
    Mid_14371E7B0(Null_143720D40&&);   // 0x000000014371E7B0
    ~Mid_14371E7B0();   // 0x0000000143722600
    void* p00;
};
struct Return_14371E7B0
{
    Return_14371E7B0(Mid_14371E7B0&&);   // 0x000000014371E7B0
    ~Return_14371E7B0();   // 0x0000000143722600
    void* p00;
};
struct Info_143720E10
{
    Info_143720E10(void*);   // 0x0000000143720E10
    ~Info_143720E10();   // 0x0000000143722640
    Result_143720700 sub_0000000143720700();   // 0x0000000143720700
    void* p00;
};
extern char g_00000001482693A4[];   // 0x00000001482693A4
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437257B0(Info_143720E10*);   // 0x00000001437257B0
bool sub_0000000143723170(Info_143720E10*);   // 0x0000000143723170
int sub_0000000145A5FB0C(int, void*);   // 0x0000000145A5FB0C
// 0x0000000143725250
Return_14371E7B0 sub_0000000143725250()
{
    Info_143720E10 tInfo(nullptr);
    sub_00000001437232B0(g_00000001482693A4) == sub_0000000145A5FB0C(0, sub_00000001437257B0(&tInfo)) || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h", 0x1415, 0, L"%ls", (void*)L"error_ok == WINRT_CoCreateFreeThreadedMarshaler(nullptr, unknown.put_void())") != 1 || (__debugbreak(), 0);
    return sub_0000000143723170(&tInfo) ? Mid_14371E7B0(tInfo.sub_0000000143720700()) : Mid_14371E7B0(Null_143720D40(nullptr));
}
