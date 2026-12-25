// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143600530;
struct Object_143600530_1;
struct Object_143600530_2;
struct Object_143600530_3;
struct Object_143600530_4;
struct Object_143600530_5;
struct Object_143600530_6;
struct Object_143600530_7;
struct Object_143600530_8;
struct Object_143600530
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143600530_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x88];
    unsigned int nA8;                   // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
};
struct Object_143600530_2
{
    unsigned int n00;                   // 0x00
};
struct Object_143600530_3
{
    long long _unk0x00[10];
};
struct Object_143600530_4
{
    void* p00;                          // 0x00
};
struct Object_143600530_5
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_143600530_6
{
    void* p00;                          // 0x00
};
struct Object_143600530_7
{
    void* p00;                          // 0x00
};
struct Object_143600530_8
{
    void* p00;                          // 0x00
};

void* sub_00000001436002C0(void*);   // 0x00000001436002C0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143600530
bool sub_0000000143600530(Object_143600530_1* pArg1, Object_143600530* pArg2, Object_143600530_2* pArg3, Object_143600530_4* pArg4, Object_143600530_6* pArg5, Object_143600530_7* pArg6, Object_143600530_8* pArg7)
{
    void* pLocal1 = 0;
    memcpy(&pLocal1, &pArg2->n08, 8);
    pLocal1 = sub_00000001436002C0(pLocal1);
    void* pLocal2 = (void*)0xFFFFFFFFULL;
    unsigned long long nLocal3 = (unsigned long long)pLocal1 >> (long long)pArg1->p10 & (long long)pArg1->p18;
    if (nLocal3 > 0xFFFFFFFFLL || nLocal3 >= (unsigned long long)pArg1->nA8)
    {
        return false;
    }
    pArg3->n00 = *(int*)((char*)&nLocal3 + 0);
    Object_143600530_5* pLocal4 = (Object_143600530_5*)((Object_143600530_3*)pArg1->pB0 + pArg3->n00);
    pArg4->p00 = (void*)((unsigned long long)pLocal1 >> (long long)pLocal4->p20 & (long long)pLocal4->p30);
    pArg5->p00 = (void*)((unsigned long long)pLocal1 >> (long long)pLocal4->p28 & (long long)pLocal4->p38);
    pArg6->p00 = (void*)(((long long)pLocal1 & (long long)pLocal4->p40) * (unsigned long long)pLocal4->n04);
    pArg7->p00 = (void*)((long long)pLocal1 & (long long)pLocal4->p48);
    return true;
}
