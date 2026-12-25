// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143712150;
struct Object_143712150_1;
struct Object_143712150_1
{
    void* _unk0x00[2];
};
struct Object_143712150
{
    char _unk0x00;
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_0000000143712770(void*);   // 0x0000000143712770
void* sub_0000000143712B40(void*, void*);   // 0x0000000143712B40
void* sub_0000000143712BC0(void*, void*);   // 0x0000000143712BC0
void* sub_0000000143712DD0(void*, void*);   // 0x0000000143712DD0
void sub_0000000143713100(void*);   // 0x0000000143713100
void sub_0000000143713180(void*);   // 0x0000000143713180
extern "C" __declspec(dllimport) void* GetClipboardData(int);
extern "C" __declspec(dllimport) void* GlobalLock(void*);
extern "C" __declspec(dllimport) int OpenClipboard(void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143712150
int sub_0000000143712150(void* pArg1, unsigned int nArg2)
{
    if (nArg2 < 1)
        return 0;
    if (!OpenClipboard(sub_0000000140340ED0(sub_00000001436F0730())))
    {
        sub_0000000143712770((void*)"OpenClipboard");
        return 0;
    }
    Object_143712150 tLocal1 = {};
    int nLocal2;
    sub_0000000143712B40(&nLocal2, &tLocal1);
    void* pLocal3 = GetClipboardData(13);
    if (!pLocal3)
    {
        sub_0000000143712770((void*)"GetClipboardData");
        int nLocal4 = 0;
        sub_0000000143713100(&nLocal2);
        return nLocal4;
    }
    void* pLocal5 = GlobalLock(pLocal3);
    if (!pLocal5)
    {
        sub_0000000143712770((void*)"GlobalLock");
        int nLocal6 = 0;
        sub_0000000143713100(&nLocal2);
        return nLocal6;
    }
    Object_143712150_1 tLocal7;
    void* pLocal8;
    sub_0000000143712BC0(&tLocal7, sub_0000000143712DD0(&pLocal8, &pLocal3));
    int nLocal9 = WideCharToMultiByte(0xFDE9, 0, pLocal5, -1, pArg1, nArg2, nullptr, nullptr) ? 1 : 0;
    sub_0000000143713180(&tLocal7);
    sub_0000000143713100(&nLocal2);
    return nLocal9;
}
