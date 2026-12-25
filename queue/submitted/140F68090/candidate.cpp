// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F68090;
struct Object_140F68090_1;
struct Object_140F68090_2;
struct Object_140F68090_3;
struct Object_140F68090_4;
struct Object_140F68090_5;
struct Object_140F68090_6;
struct Object_140F68090_7;
struct Object_140F68090_8;
struct Object_140F68090_9;
struct Object_140F68090_10;
struct Object_140F68090_11;
struct Object_140F68090_12;
struct Object_140F68090
{
    void* _unk0x00[23];
};
struct Object_140F68090_1
{
    void* _unk0x00[23];
};
struct Object_140F68090_2
{
    char _unk0x00[0xB80];
    int aB80[24];
    int aBE0[16];
    int aC20[16];
    int nC60;                           // 0xC60
    char _unk0xC64[0x10];
    unsigned short aC74[26];
    void* pCA8;                         // 0xCA8
};
struct Object_140F68090_3
{
    char _unk0x00[0xB80];
    int aB80[24];
    int aBE0[16];
    int aC20[16];
    int nC60;                           // 0xC60
    char _unk0xC64[0x10];
    unsigned short aC74[26];
    void* pCA8;                         // 0xCA8
};
struct Object_140F68090_4
{
    char _unk0x00[0xBC0];
    unsigned char nBC0;                 // 0xBC0
};
struct Object_140F68090_5
{
    char _unk0x00[0xBC0];
    unsigned char nBC0;                 // 0xBC0
};
struct Object_140F68090_6
{
    char _unk0x00[0xBD0];
    unsigned char nBD0;                 // 0xBD0
};
struct Object_140F68090_7
{
    char _unk0x00[0xBD0];
    unsigned char nBD0;                 // 0xBD0
};
struct Object_140F68090_8
{
    char _unk0x00[0xC64];
    unsigned char nC64;                 // 0xC64
};
struct Object_140F68090_9
{
    char _unk0x00[0xC64];
    unsigned char nC64;                 // 0xC64
};
struct Object_140F68090_10
{
    char _unk0x00[0xC94];
    unsigned char nC94;                 // 0xC94
};
struct Object_140F68090_11
{
    char _unk0x00[0xC94];
    unsigned char nC94;                 // 0xC94
};
struct Object_140F68090_12
{
    void* _unk0x00[1];
};

void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60

// 0x0000000140F68090
void* sub_0000000140F68090(Object_140F68090_2* pArg1, Object_140F68090_3* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        sub_0000000140F67B60(&((Object_140F68090*)pArg1)[nLocal1], &((Object_140F68090_1*)pArg2)[nLocal1]);
    }
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 16; ++nLocal2)
    {
        pArg1->aB80[nLocal2] = pArg2->aB80[nLocal2];
    }
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        ((Object_140F68090_4*)((char*)pArg1 + nLocal3))->nBC0 = ((Object_140F68090_5*)((char*)pArg2 + nLocal3))->nBC0;
    }
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        ((Object_140F68090_6*)((char*)pArg1 + nLocal4))->nBD0 = ((Object_140F68090_7*)((char*)pArg2 + nLocal4))->nBD0;
    }
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        pArg1->aBE0[nLocal5] = pArg2->aBE0[nLocal5];
    }
    unsigned long long nLocal6 = 0;
    for (; nLocal6 < 16; ++nLocal6)
    {
        pArg1->aC20[nLocal6] = pArg2->aC20[nLocal6];
    }
    pArg1->nC60 = pArg2->nC60;
    unsigned long long nLocal7 = 0;
    for (; nLocal7 < 16; ++nLocal7)
    {
        ((Object_140F68090_8*)((char*)pArg1 + nLocal7))->nC64 = ((Object_140F68090_9*)((char*)pArg2 + nLocal7))->nC64;
    }
    unsigned long long nLocal8 = 0;
    for (; nLocal8 < 16; ++nLocal8)
    {
        pArg1->aC74[nLocal8] = pArg2->aC74[nLocal8];
    }
    unsigned long long nLocal9 = 0;
    for (; nLocal9 < 16; ++nLocal9)
    {
        ((Object_140F68090_10*)((char*)pArg1 + nLocal9))->nC94 = ((Object_140F68090_11*)((char*)pArg2 + nLocal9))->nC94;
    }
    *(Object_140F68090_12*)&pArg1->pCA8 = *(Object_140F68090_12*)&pArg2->pCA8;
    return pArg1;
}
