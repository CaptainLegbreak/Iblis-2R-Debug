// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437F3900;
struct Stream_140B5FE60;
struct Object_1437F28A0;
struct Object_1437F28A0_1;
struct Object_1437F28A0_2;
struct Object_1437F28A0_3;
struct Object_1437F28A0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1437F28A0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
};
struct Object_1437F28A0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;             // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x1C];
    unsigned int n44;                   // 0x44
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    char _unk0x70[0x4];
    unsigned int n74;                   // 0x74
    char _unk0x78[0x44];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x8F3];
    unsigned char n9B0;                 // 0x9B0
    char _unk0x9B1[0xF3];
    unsigned char nAA4;                 // 0xAA4
    char _unk0xAA5[0x9B];
    void* pB40;                         // 0xB40
    char _unk0xB48[0x10];
    void* pB58;                         // 0xB58
    char _unk0xB60[0x10];
    void* pB70;                         // 0xB70
    char _unk0xB78[0xB70];
    void* p16E8;                        // 0x16E8
    unsigned int n16F0;                 // 0x16F0
    char _unk0x16F4[0x4];
    void* p16F8;                        // 0x16F8
};
struct Object_1437F28A0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};

int sub_00000001437F2300(Stream_140B5FE60*);   // 0x00000001437F2300
int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437F28A0
int sub_00000001437F28A0(Object_1437F28A0_1* pArg1, Object_1437F28A0* pArg2)
{
    if (sub_00000001437F3900((Object_1437F3900*)pArg2) || !pArg1)
    {
        return -2;
    }
    Object_1437F28A0_3* pLocal1 = (Object_1437F28A0_3*)pArg2->p28;
    memcpy(pArg1, pArg2, 88);
    Object_1437F28A0_2* pLocal2 = (Object_1437F28A0_2*)((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, 1, 0x1720);
    if (!pLocal2)
    {
        return -4;
    }
    pArg1->p28 = pLocal2;
    memcpy(pLocal2, pLocal1, 0x1720);
    pLocal2->p00 = pArg1;
    pLocal2->p50 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n44, 2);
    pLocal2->p60 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n44, 2);
    pLocal2->p68 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n74, 2);
    void* pLocal3 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n16F0, 4);
    pLocal2->n10 = (unsigned long long)pLocal3;
    if (!pLocal2->p50 || !pLocal2->p60 || !pLocal2->p68 || !pLocal2->n10)
    {
        sub_00000001437F2300((Stream_140B5FE60*)pArg1);
        return -4;
    }
    memcpy(pLocal2->p50, pLocal1->p50, (unsigned long long)(unsigned int)(pLocal2->n44 << 1));
    memcpy(pLocal2->p60, pLocal1->p60, (unsigned long long)(unsigned int)pLocal2->n44 << 1);
    memcpy(pLocal2->p68, pLocal1->p68, (unsigned long long)(unsigned int)pLocal2->n74 << 1);
    memcpy((void*)pLocal2->n10, pLocal1->p10, (unsigned long long)pLocal2->n18);
    pLocal2->p20 = (char*)(void*)((char*)pLocal1->p20 - (char*)pLocal1->p10) + pLocal2->n10;
    pLocal2->p16F8 = (short*)pLocal3 + ((unsigned long long)(unsigned int)pLocal2->n16F0 / 2);
    pLocal2->p16E8 = (void*)(pLocal2->n10 + (unsigned long long)pLocal2->n16F0 * 3);
    pLocal2->pB40 = &pLocal2->nBC;
    pLocal2->pB58 = &pLocal2->n9B0;
    pLocal2->pB70 = &pLocal2->nAA4;
    return 0;
}
