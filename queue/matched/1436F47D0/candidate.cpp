// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void __stdcall ScreenToClient(void*, void*);
struct Object_1436F47D0;
struct Object_1436F47D0_1;
struct Object_1436F47D0_2;
struct Object_1436F47D0
{
    void* p00;                          // 0x00
};
struct Object_1436F47D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436F47D0_2
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149AE62F8;   // 0x0000000149AE62F8
extern void* g_000000014B085C40;   // 0x000000014B085C40
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F47D0
int sub_00000001436F47D0(void* window, int message, unsigned int button, int osEventTag)
{
    Object_1436F47D0 pt;
    if (g_0000000149AE62F8 == 1)
    {
        pt.p00 = g_000000014B085C40;
    }
    else
    {
        GetCursorPos(&pt);
        ScreenToClient(window, &pt);
    }
    sub_00000001436F0FF0(sub_00000001436FE890(window), osEventTag, &((Object_1436F47D0_1*)((unsigned long long)button))->n00, &((Object_1436F47D0_2*)((long long)(*(int*)((char*)&pt + 0))))->n00, (void*)(long long)(*(int*)((char*)&pt + 4)), 0);
    return message == 523 || message == 524 || message == 171 || message == 172;
}
