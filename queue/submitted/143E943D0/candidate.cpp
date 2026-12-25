// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E946C0;
struct Object_143E946C0_1;
struct Object_143E94CC0;
struct Object_143E9B180;
struct Object_143E943D0;
struct Object_143E943D0_1;
struct Object_143E943D0_2;
struct Object_143E943D0_3;
struct Object_143E943D0_4;
struct Object_143E943D0_5;
struct Object_143E943D0_6;
struct Object_143E943D0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x5000C];
    Object_143E943D0_1* p50010;         // 0x50010
    char _unk0x50018[0x8];
    Object_143E943D0_2* p50020;         // 0x50020
    char _unk0x50028[0x28];
    int n50050;                         // 0x50050
    int n50054;                         // 0x50054
};
struct Object_143E943D0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143E943D0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143E943D0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_143E943D0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143E943D0_5
{
    void* _unk0x00[3];
};
struct Object_143E943D0_6
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143E946C0(Object_143E946C0*, Object_143E946C0_1*, int);   // 0x0000000143E946C0
void* sub_0000000143E98790(Object_143E94CC0*, int, int);   // 0x0000000143E98790
void* sub_0000000143E9B180(Object_143E9B180*, void*, unsigned char);   // 0x0000000143E9B180
void sub_0000000143E9F5D0(void*);   // 0x0000000143E9F5D0
void* sub_0000000143E9F810(void*, void*);   // 0x0000000143E9F810
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0

// 0x0000000143E943D0
void* SpriteCacheBlockNew(Object_143E943D0* pArg1, unsigned int nArg2, void* pArg3, int nArg4)
{
    nArg2 < pArg1->n00 || (_wassert(L"dwSize < ptCache->dwMaxAllocated", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x75F), 0);
    void* pLocal2 = 0;
    if (nArg4)
    {
        if (pArg1->p50010)
        {
            pLocal2 = pArg1->p50010->p28;
        }
        if (pArg1->p50020)
        {
            pLocal2 = (long long)pLocal2 < (long long)pArg1->p50020->p28 ? pLocal2 : pArg1->p50020->p28;
        }
    }
    Object_143E943D0_3* pLocal1 = 0;
    pLocal1 = (Object_143E943D0_3*)sub_0000000143E98790((Object_143E94CC0*)pArg1, nArg2, nArg4);
    while (!pLocal1)
    {
        if (nArg4 && (long long)((char*)sub_0000000143701610() - (char*)pLocal2) < 0x3A98)
        {
            return 0;
        }
        if (!sub_0000000143E946C0((Object_143E946C0*)pArg1, 0, 1))
        {
            LogWrite("SpriteCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x77C, "SpriteCacheBlockNew: SpriteCacheBlockFree failed");
            return 0;
        }
        pLocal1 = (Object_143E943D0_3*)sub_0000000143E98790((Object_143E94CC0*)pArg1, nArg2, nArg4);
    }
    if (nArg4)
    {
        pLocal1->n20 |= 1;
    }
    else
    {
        pLocal1->n20 &= 0xFFFFFFFE;
    }
    Object_143E943D0_4 tLocal4 = {};
    unsigned char nLocal3 = tLocal4.n00;
    unsigned char nLocal5 = nLocal3;
    void* pLocal6 = sub_00000001437D56A0((void*)(unsigned long long)nArg2);
    void* pLocal7 = pLocal6;
    Object_143E943D0_5 tLocal8;
    sub_0000000143E9F810(&pLocal1->n00, sub_0000000143E9B180((Object_143E9B180*)(&tLocal8), pLocal7, nLocal5));
    sub_0000000143E9F5D0(&tLocal8);
    sub_00000001403361E0(sub_0000000143EA56C0(pLocal1), &((Object_143E943D0_6*)(unsigned long long)nArg2)->n00);
    pLocal1->n10 = nArg2;
    pLocal1->p18 = pArg3;
    ++pArg1->n50050;
    ++pArg1->n50054;
    return pLocal1;
}
