// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416CD400;
struct Object_1416CD400
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};

extern char g_0000000145FC8E97[];   // 0x0000000145FC8E97
extern int g_0000000149A20864;   // 0x0000000149A20864
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_00000001403520D0(void*, void*, void*);   // 0x00000001403520D0
int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void sub_00000001416CD3B0(void*, void*, int);   // 0x00000001416CD3B0
int sub_00000001416CEE80(void*);   // 0x00000001416CEE80
bool sub_00000001419A95B0(void*, int);   // 0x00000001419A95B0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BB36F0(void*, void*, int, int, int, void*, int);   // 0x0000000143BB36F0

// 0x00000001416CD400
void sub_00000001416CD400(void* pArg1, int nArg2, int nArg3, Object_1416CD400* pArg4)
{
    char szLocal1[256];
    if (!sub_00000001419A95B0(szLocal1, 256))
        szLocal1[0] = 0;
    int nLocal2 = sub_0000000143797690(szLocal1, 1);
    if (!sub_000000014033AD30(&nLocal2))
        szLocal1[0] = 0;
    Object_1416CD400 tLocal3;
    sub_00000001403520D0(&tLocal3, szLocal1, g_0000000145FC8E97);
    unsigned long long nLocal4 = SStrLen((char const*)(&tLocal3));
    while (true)
    {
        int nLocal5 = g_0000000149A20864;
        ++g_0000000149A20864;
        long long nLocal6 = (unsigned long long)(unsigned int)sub_00000001416CEE80(&tLocal3) - nLocal4;
        bcSNPrintf((char*)(&tLocal3.an00[nLocal4]), nLocal6, (char const*)"Screenshot%03d.png", nLocal5);
        if (!sub_00000001437906D0(pArg4 ? pArg4 : &tLocal3))
            break;
        if (pArg4)
            return;
    }
    Object_1416CD400* pLocal7 = pArg4 ? pArg4 : &tLocal3;
    void* pLocal8;
    sub_00000001437905E0(&pLocal8);
    int nLocal9 = sub_0000000143791140(&pLocal8, pLocal7, 4, 0);
    if (!sub_000000014033AD30(&nLocal9))
    {
        (void)(0 || (_wassert((wchar_t const*)L"false", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinMain.cpp", 849), 0));
        sub_0000000143790650(&pLocal8);
        return;
    }
    int nLocal10 = 3;
    sub_0000000143BB36F0((void*)sub_00000001416CD3B0, &pLocal8, nArg2, nArg3, nLocal10, pArg1, nArg2 * nLocal10);
    sub_0000000143790650(&pLocal8);
}
