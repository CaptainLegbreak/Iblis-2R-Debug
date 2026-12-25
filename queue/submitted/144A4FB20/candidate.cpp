// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A4FB20;
struct Object_144A4FB20_1;
struct Object_144A4FB20_1
{
    char _unk0x00[0x38];
};
struct Object_144A4FB20
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
extern "C" __declspec(dllimport) int RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryValueExW(void*, void*, int, void*, void*, void*);

// 0x0000000144A4FB20
int sub_0000000144A4FB20(void* pArg1, void* pArg2, int* pArg3)
{
    Object_144A4FB20 tLocal1;
    sub_000000014376D780(&tLocal1);
    if (!sub_0000000144A512F0(pArg1, &tLocal1, 1, 0xFFFD))
    {
        int nLocal2 = 0x2EEC;
        sub_000000014337E900(&tLocal1);
        return nLocal2;
    }
    Object_144A4FB20_1 tLocal3;
    sub_000000014376D780(&tLocal3);
    if (!sub_0000000144A512F0(pArg2, &tLocal3, 1, 0xFFFD))
    {
        int nLocal4 = 0x2EEC;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal4;
    }
    *pArg3 = 0;
    void* pLocal5;
    int nLocal6 = RegOpenKeyExW((void*)-2147483647, sub_00000001433B29D0(&tLocal1), 0, 0x20019, &pLocal5);
    if (nLocal6 != 0)
    {
        int nLocal7 = 0x2EE1;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal7;
    }
    int nLocal8 = 4;
    void* pLocal9 = sub_00000001433B29D0(&tLocal3);
    void* pLocal10 = pLocal5;
    int nLocal11;
    nLocal6 = RegQueryValueExW(pLocal10, pLocal9, 0, &nLocal11, pArg3, &nLocal8);
    int nLocal12 = RegCloseKey(pLocal5);
    if (nLocal6 == 2)
    {
        int nLocal13 = 0x2EEB;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal13;
    }
    if (nLocal6 != 0 && nLocal6 != 234 || nLocal12 != 0)
    {
        int nLocal14 = 0x2EE2;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal14;
    }
    if (nLocal11 != 4)
    {
        int nLocal15 = 0x2EE4;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal15;
    }
    int nLocal16 = 0;
    sub_000000014337E900(&tLocal3);
    sub_000000014337E900(&tLocal1);
    return nLocal16;
}
