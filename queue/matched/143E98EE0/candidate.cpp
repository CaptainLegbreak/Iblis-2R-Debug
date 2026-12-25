// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E98EE0;
struct Object_143E98EE0_1;
struct Object_143E98EE0_2;
struct Object_143E98EE0_2
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};
struct Object_143E98EE0_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_143E98EE0
{
    void* _unk0x00[2];
};

extern char g_00000001489A94E0[];   // 0x00000001489A94E0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143E946C0(void*, void*, int);   // 0x0000000143E946C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E98EE0
void SpriteCachePurge(Object_143E98EE0_1* pArg1, int nArg2)
{
    Object_143E98EE0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001489A94E0, 1);
    unsigned int nLocal2 = pArg1->n04;
    int nLocal3 = 66;
    unsigned long long nLocal4 = sub_0000000143701610();
    unsigned char nLocal5 = 0;
    while ((float)nLocal2 > (float)pArg1->n00 * 0.75f)
    {
        Object_143E98EE0_2* pLocal6 = (Object_143E98EE0_2*)sub_0000000143E946C0(pArg1, nullptr, nArg2);
        if (!pLocal6)
            break;
        if ((long long)(nLocal4 - pLocal6->n28) <= 66)
            nLocal5 = 1;
        nLocal2 = pArg1->n04;
    }
    if (nLocal5)
        LogWrite((char const*)"SpriteCache", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x88B, (char const*)"[GFXHASH] Purged a block from the sprite cache used within the last %lu ms", 66);
    sub_000000014033AAB0(&tLocal1);
}
