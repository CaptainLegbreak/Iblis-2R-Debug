// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143712550;
struct Object_143712550_1;
struct Object_143712550_2;
struct Object_143712550_2
{
    char _unk0x00;
};
struct Object_143712550_1
{
    void* _unk0x00[2];
};
struct Object_143712550
{
    void* _unk0x00[2];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_0000000143712770(void*);   // 0x0000000143712770
void* sub_0000000143712AC0(void*, void*);   // 0x0000000143712AC0
void* sub_0000000143712B00(void*, void*);   // 0x0000000143712B00
void* sub_0000000143712C00(void*, void*);   // 0x0000000143712C00
void* sub_0000000143712D40(void*, void*);   // 0x0000000143712D40
void* sub_0000000143712D70(void*, void*);   // 0x0000000143712D70
void sub_0000000143713080(void*);   // 0x0000000143713080
void sub_00000001437130C0(void*);   // 0x00000001437130C0
void sub_00000001437131C0(void*);   // 0x00000001437131C0
void sub_00000001437133D0(void*);   // 0x00000001437133D0
extern "C" __declspec(dllimport) int EmptyClipboard();
extern "C" __declspec(dllimport) void* GlobalAlloc(int, void*);
extern "C" __declspec(dllimport) void* GlobalLock(void*);
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int OpenClipboard(void*);
extern "C" __declspec(dllimport) void SetClipboardData(int, void*);

// 0x0000000143712550
int sub_0000000143712550(void* pArg1)
{
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg1, -1, nullptr, 0);
    if (nLocal1 == 0)
        return 0;
    void* pLocal2 = GlobalAlloc(0x2042, (void*)((long long)nLocal1 << 1));
    if (!pLocal2)
    {
        sub_0000000143712770((void*)"GlobalAlloc");
        return 0;
    }
    void* pLocal3;
    Object_143712550 tLocal4;
    sub_0000000143712B00(&tLocal4, sub_0000000143712D70(&pLocal3, &pLocal2));
    void* pLocal5 = GlobalLock(pLocal2);
    if (!pLocal5)
    {
        sub_0000000143712770((void*)"GlobalLock");
        int nLocal6 = 0;
        sub_00000001437130C0(&tLocal4);
        return nLocal6;
    }
    Object_143712550_1 tLocal7;
    void* pLocal8;
    sub_0000000143712AC0(&tLocal7, sub_0000000143712D40(&pLocal8, &pLocal2));
    MultiByteToWideChar(0xFDE9, 0, pArg1, -1, pLocal5, nLocal1);
    sub_0000000143713080(&tLocal7);
    if (!OpenClipboard(sub_0000000140340ED0(sub_00000001436F0730())))
    {
        sub_0000000143712770((void*)"OpenClipboard");
        int nLocal9 = 0;
        sub_00000001437130C0(&tLocal4);
        return nLocal9;
    }
    Object_143712550_2 tLocal10 = {};
    short nLocal11;
    sub_0000000143712C00(&nLocal11, &tLocal10);
    if (!EmptyClipboard())
    {
        sub_0000000143712770((void*)"EmptyClipboard");
        int nLocal12 = 0;
        sub_00000001437131C0(&nLocal11);
        sub_00000001437130C0(&tLocal4);
        return nLocal12;
    }
    SetClipboardData(13, pLocal2);
    sub_00000001437133D0(&tLocal4);
    int nLocal13 = 1;
    sub_00000001437131C0(&nLocal11);
    sub_00000001437130C0(&tLocal4);
    return nLocal13;
}
