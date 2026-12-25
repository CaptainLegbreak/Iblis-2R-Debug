// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435858E0;
struct Object_1435D2F10;
struct Object_1435D2F10_1;
struct Object_1435D2F10_2;
struct Object_1435D2F10_3;
struct Object_1435D2F10
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x1C];
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    unsigned int n48;                   // 0x48
    unsigned int n4C;                   // 0x4C
};
struct Object_1435D2F10_1
{
    void* _unk0x00[3];
};
struct Object_1435D2F10_2
{
    long long _unk0x00[3];
};
struct Object_1435D2F10_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};

int sub_000000014357F2D0();   // 0x000000014357F2D0
int sub_0000000143582860(long long, long long);   // 0x0000000143582860
unsigned char sub_0000000143582A20(long long, long long, void*);   // 0x0000000143582A20
bool sub_0000000143582B10(void*, void*, void*);   // 0x0000000143582B10
bool sub_00000001435831F0(unsigned int, void*, void*, void*, void*);   // 0x00000001435831F0
void* sub_00000001435858E0(Object_1435858E0*);   // 0x00000001435858E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D2F10
unsigned char sub_00000001435D2F10(Object_1435D2F10* pArg1)
{
    pArg1->n3C = sub_0000000143582860((long long)pArg1->p10, (long long)pArg1->p18);
    switch (pArg1->n3C)
    {
    case 1:
        return 0;
    case 2:
    case 3:
    {
            Object_1435D2F10_1 tLocal1;
        sub_00000001435858E0((Object_1435858E0*)(&tLocal1));
        E8 nLocal2 = (E8)sub_0000000143582A20((long long)pArg1->p10, (long long)pArg1->p18, &tLocal1);
        if (nLocal2 != E8())
        {
            return (unsigned char)nLocal2;
        }
        return 0;
    }
    case 4:
    {
            unsigned char nLocal4;
        E8 nLocal3 = (E8)(unsigned char)sub_0000000143582B10(pArg1->p10, pArg1->p18, &nLocal4);
        if (nLocal3 != E8())
        {
            return (unsigned char)nLocal3;
        }
        return 0;
    }
    case 6:
    {
        E8 nLocal5 = (E8)(unsigned char)sub_00000001435831F0(pArg1->n08, pArg1->p10, pArg1->p18, &pArg1->p40, &pArg1->n48);
        if (nLocal5 != E8())
        {
            return (unsigned char)nLocal5;
        }
        pArg1->n4C = 0;
        unsigned int nLocal6 = 0;
        for (; nLocal6 < pArg1->n48; ++nLocal6)
        {
            Object_1435D2F10_3* pLocal7 = (Object_1435D2F10_3*)((Object_1435D2F10_2*)pArg1->p40 + nLocal6);
            if (pLocal7->n00 > 0)
            {
                pArg1->n4C += pLocal7->n04;
            }
        }
        if (pArg1->n4C > (unsigned int)sub_000000014357F2D0())
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 170, "Invalid encoding specifier: '%s', block count would exceed maximum of %u", pArg1->p10, sub_000000014357F2D0());
            }
            return 3;
        }
        return 0;
    }
    default:
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 181, "Invalid encoding specifier: '%s', all files must use block encoding or full file encoding without encryption", pArg1->p10);
        }
        return 3;
    }
}
