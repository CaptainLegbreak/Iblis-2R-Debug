// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A50290;
struct Object_144A50290_1;
struct Object_144A50290_1
{
    char _unk0x00[0x38];
};
struct Object_144A50290
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
extern "C" __declspec(dllimport) int RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegDeleteValueW(void*, void*);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);

// 0x0000000144A50290
int sub_0000000144A50290(void* pArg1, void* pArg2)
{
    Object_144A50290 tLocal1;
    sub_000000014376D780(&tLocal1);
    if (!sub_0000000144A512F0(pArg1, &tLocal1, 1, 0xFFFD))
    {
        int nLocal2 = 0x2EEC;
        sub_000000014337E900(&tLocal1);
        return nLocal2;
    }
    Object_144A50290_1 tLocal3;
    sub_000000014376D780(&tLocal3);
    if (!sub_0000000144A512F0(pArg2, &tLocal3, 1, 0xFFFD))
    {
        int nLocal4 = 0x2EEC;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal4;
    }
    void* pLocal5;
    int nLocal6 = RegOpenKeyExW((void*)-2147483647, sub_00000001433B29D0(&tLocal1), 0, 2, &pLocal5);
    if (nLocal6 != 0)
    {
        int nLocal7 = 0x2EE1;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal7;
    }
    void* pLocal8 = sub_00000001433B29D0(&tLocal3);
    void* pLocal9 = pLocal5;
    nLocal6 = RegDeleteValueW(pLocal9, pLocal8);
    int nLocal10 = RegCloseKey(pLocal5);
    if (nLocal6 != 0 || nLocal10 != 0)
    {
        int nLocal11 = nLocal6 == 2 ? 0 : 0x2EE5;
        sub_000000014337E900(&tLocal3);
        sub_000000014337E900(&tLocal1);
        return nLocal11;
    }
    int nLocal12 = 0;
    sub_000000014337E900(&tLocal3);
    sub_000000014337E900(&tLocal1);
    return nLocal12;
}
