// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033FEE0;
struct Object_14033FEE0_1;
struct Object_14033FEE0_1
{
    void* _unk0x00[2];
};
struct Object_14033FEE0
{
    void* _unk0x00[2];
};

extern int g_0000000149D2B518;   // 0x0000000149D2B518
int sub_00000001403400B0(int, void*);   // 0x00000001403400B0
void* sub_00000001403402F0(void*, int, void*);   // 0x00000001403402F0
int sub_0000000140340710();   // 0x0000000140340710
bool sub_0000000140340A40(void*, void*);   // 0x0000000140340A40
void* sub_0000000140340AB0(void*, void*);   // 0x0000000140340AB0
void* sub_0000000140340CB0(void*, void*);   // 0x0000000140340CB0
void sub_0000000140340D30(void*);   // 0x0000000140340D30
void sub_0000000140340D70(void*);   // 0x0000000140340D70
void* sub_0000000140340EF0(void*);   // 0x0000000140340EF0
extern "C" __declspec(dllimport) void* CommandLineToArgvW(void*, void*);
extern "C" __declspec(dllimport) void* GetCommandLineW();

// 0x000000014033FEE0
int sub_000000014033FEE0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    g_0000000149D2B518 = nArg4;
    if (sub_0000000140340710())
        return 0;
    pArg3 = GetCommandLineW();
    int nLocal1;
    void* pLocal2 = CommandLineToArgvW(pArg3, &nLocal1);
    Object_14033FEE0 tLocal3;
    Object_14033FEE0_1 tLocal4;
    sub_0000000140340AB0(&tLocal4, sub_0000000140340CB0(&tLocal3, &pLocal2));
    void* pLocal5;
    sub_00000001403402F0(&pLocal5, nLocal1, pLocal2);
    if (sub_0000000140340A40(&pLocal5, nullptr))
    {
        int nLocal6 = 1;
        sub_0000000140340D70(&pLocal5);
        sub_0000000140340D30(&tLocal4);
        return nLocal6;
    }
    void* pLocal7 = sub_0000000140340EF0(&pLocal5);
    int nLocal8 = nLocal1;
    int nLocal9 = sub_00000001403400B0(nLocal8, pLocal7);
    sub_0000000140340D70(&pLocal5);
    sub_0000000140340D30(&tLocal4);
    return nLocal9;
}
