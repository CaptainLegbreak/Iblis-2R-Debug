// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353ACD0;
struct Object_14353B4A0;
struct Object_14353B4A0_1;
struct Object_1435454D0;
struct Object_14353A970;
struct Object_14353A970_1;
struct Object_14353A970_2;
struct Object_14353A970
{
    Object_14353A970() = default; Object_14353A970(int);
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14353A970_1
{
    char _unk0x00[0x16];
    unsigned char n16;                  // 0x16
};
struct Object_14353A970_2
{
    char _unk0x00[0x50];
    unsigned int n50;                   // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                  // 0xA8
};

void sub_000000014353ACD0(Object_14353ACD0*);   // 0x000000014353ACD0
bool sub_000000014353B4A0(Object_14353B4A0_1*, unsigned char*, Object_14353B4A0*);   // 0x000000014353B4A0
bool sub_000000014353B730(void*, void*);   // 0x000000014353B730
void sub_0000000143541E10(void*);   // 0x0000000143541E10
bool sub_00000001435449D0(Object_1435454D0*, long long, long long, void**, int, unsigned int);   // 0x00000001435449D0
bool sub_0000000143544D10(void*, void*, void*, void*, int, int);   // 0x0000000143544D10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014353A970
bool sub_000000014353A970(Object_14353A970_2* pArg1, Object_14353A970_1* pArg2, unsigned long long nArg3)
{
    sub_000000014353ACD0((Object_14353ACD0*)pArg1);
    if (nArg3 < 22)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 151, "encoding table data size is too small");
        }
        return false;
    }
    Object_14353A970 tLocal1;
    sub_0000000143541E10(&tLocal1);
    if (!sub_000000014353B4A0((Object_14353B4A0_1*)pArg1, (unsigned char*)pArg2, (Object_14353B4A0*)(&tLocal1)))
    {
        return false;
    }
    pArg2 = (Object_14353A970_1*)(&pArg2->n16);
    if (nArg3 < (unsigned long long)(pArg1->n50 + 22))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 162, "encoding table data size is too small");
        }
        return false;
    }
    if (!sub_000000014353B730(pArg1, pArg2))
    {
        return false;
    }
    pArg2 = (Object_14353A970_1*)(&((char*)pArg2)[pArg1->n50]);
    void* pLocal2 = (void*)(nArg3 - (unsigned long long)(pArg1->n50 + 22));
    unsigned long long nLocal3 = 0;
    if (!sub_00000001435449D0((Object_1435454D0*)(&pArg1->n58), (long long)pArg2, (long long)pLocal2, (void**)(&nLocal3), tLocal1.n00, tLocal1.n04))
    {
        return false;
    }
    pArg2 = (Object_14353A970_1*)((char*)pArg2 + nLocal3);
    pLocal2 = (char*)pLocal2 - nLocal3;
    if (!sub_0000000143544D10(&pArg1->nA8, pArg2, pLocal2, &nLocal3, tLocal1.n08, tLocal1.n0C))
    {
        return false;
    }
    return true;
}
