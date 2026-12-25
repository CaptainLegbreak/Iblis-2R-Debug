// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144F67070;
struct Object_144F67070_1;
struct Object_144F67070_2;
struct Object_144F67070_3;
struct Object_144F67070
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    Object_144F67070_3* p30;            // 0x30
    void* p38;                          // 0x38
};
struct Object_144F67070_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned int n40;                   // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    bool n4C;                           // 0x4C
    bool n4D;                           // 0x4D
    bool n4E;                           // 0x4E
    bool n4F;                           // 0x4F
};
struct Object_144F67070_2
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned int n5C;                   // 0x5C
};
struct Object_144F67070_3
{
    void* p00;                          // 0x00
};


// 0x0000000144F67070
int sub_0000000144F67070(void* pArg1, Object_144F67070* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8, void* pArg9)
{
    void* pLocal2 = pArg3;
    Object_144F67070_2* pLocal3 = (Object_144F67070_2*)pArg2->p38;
    int nLocal4 = 0;
    if (nArg6 & 0xE7FF5A7F)
    {
        return -31;
    }
    if (nArg6 & 0x8000000)
    {
        nLocal4 = 2;
    }
    else
    {
        if (nArg6 & 0x8000)
        {
            nLocal4 = 1;
        }
    }
    if (!((long long*)pLocal3)[nLocal4])
    {
        return -31;
    }
    Object_144F67070_1 tLocal5;
    tLocal5.p00 = pArg9;
    tLocal5.p08 = &((char*)pLocal2)[nArg5];
    tLocal5.p10 = pLocal2;
    tLocal5.p18 = &((char*)pLocal2)[nArg4];
    tLocal5.p30 = 0;
    tLocal5.n40 = !(pArg2->n00 & 2) ? 0x989680 : pArg2->n10;
    if (pLocal3->n5C && pLocal3->n5C < tLocal5.n40)
    {
        tLocal5.n40 = pLocal3->n5C;
    }
    tLocal5.n4C = (nArg6 & 128) != 0;
    tLocal5.n4D = (nArg6 & 256) != 0;
    tLocal5.n4E = (nArg6 & 0x400) != 0;
    tLocal5.n4F = (nArg6 & 0x10000000) != 0;
    tLocal5.p20 = pArg7;
    tLocal5.p38 = pArg2->n00 & 4 ? pArg2->p18 : 0;
    tLocal5.n44 = nArg8;
    if (nArg8 != 2)
    {
        nArg8 = (nArg8 - nArg8 % 3 << 1) / 3;
    }
    int nLocal6 = pLocal3->n58;
    if (nArg8 > nLocal6)
    {
        nArg8 = nLocal6;
    }
    tLocal5.n48 = nArg8;
    int nLocal1 = ((int (*)(void*))((void*)((long long*)pLocal3)[nLocal4]))(&tLocal5);
    if (nLocal1 << 1 > nArg8)
    {
        nLocal1 = 0;
    }
    if (pArg2->n00 & 32)
    {
        pArg2->p30->p00 = tLocal5.p30;
    }
    return nLocal1;
}
