// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6ED30;
struct Object_144F6ED30_1;
struct Object_144F6ED30
{
    unsigned char n00;                  // 0x00
};
struct Object_144F6ED30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_0000000144F6EBB0(void*, void*);   // 0x0000000144F6EBB0
unsigned char sub_0000000144F6EC50(int);   // 0x0000000144F6EC50

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0

// 0x0000000144F6ED30
unsigned long long sub_0000000144F6ED30(Object_144F6ED30_1* pArg1, unsigned long long nArg2, int nArg3)
{
    if (nArg3 < 24)
    {
        ((Object_144F6ED30*)nArg2)->n00 = (unsigned char)(sub_0000000144F6EC50(nArg3 ^ 1) - 16);
        ++nArg2;
        ((Object_144F6ED30*)nArg2)->n00 = 13;
        ++nArg2;
    }
    ((Object_144F6ED30*)nArg2)->n00 = (unsigned char)((g_00000001493747A8[16] <= 7 ? 0 : 65) | 72);
    ++nArg2;
    ((Object_144F6ED30*)nArg2)->n00 = (unsigned char)(g_00000001493747C0[16] | 184);
    ++nArg2;
    pArg1->p08 = (void*)nArg2;
    if ((long long)pArg1->p10 & 1)
    {
        pArg1->p10 = (void*)((long long)pArg1->p10 | 16);
    }
    else
    {
        sub_0000000144F6EBB0((void*)nArg2, pArg1->p18);
    }
    nArg2 += 8;
    if (g_00000001493747A8[16] >= 8)
    {
        ((Object_144F6ED30*)nArg2)->n00 = 65;
        ++nArg2;
    }
    ((Object_144F6ED30*)nArg2)->n00 = 255;
    ++nArg2;
    ((Object_144F6ED30*)nArg2)->n00 = (unsigned char)((nArg3 >= 25 ? 16 : 32) | 192 | g_00000001493747C0[16]);
    ++nArg2;
    return nArg2;
}
