// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD4E60_2;
struct Object_140AD2BE0;
struct D2DynamicPathStrc;
struct Object_140AD2BE0_2;
struct Object_140AD2BE0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x20];
    int n34;                            // 0x34
    char _unk0x38[0x85];
    unsigned char nBD;                  // 0xBD
    char _unk0xBE[0xA];
    int aC8[1];
};
struct Object_140AD2BE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern Object_140AD4E60_2 g_0000000145CEB260[];   // 0x0000000145CEB260
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B07D00(int, int, int*);   // 0x0000000140B07D00

// 0x0000000140AD2BE0
int sub_0000000140AD2BE0(D2DynamicPathStrc* pArg1, void* pArg2)
{
    int aLocal3[] = { -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 1 };
    Object_140AD2BE0 tLocal1;
    tLocal1.n10 = pArg1->nBD / 2;
    tLocal1.n04 = 0;
    tLocal1.n00 = (unsigned short)(pArg1->dwPrecisionX >> 16);
    tLocal1.n02 = (unsigned short)(pArg1->dwPrecisionY >> 16);
    int aLocal2[4];
    sub_0000000140B07D00(*(int*)((char*)&tLocal1 + 0), pArg1->n10, (int*)aLocal2);
    tLocal1.n08 = 0;
    for (; tLocal1.n08 < tLocal1.n10; ++tLocal1.n08)
    {
        tLocal1.n14 = aLocal3[(unsigned int)(long long)sub_0000000140490FC0(pArg2, 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x4F2)];
        tLocal1.n0C = aLocal2[0] + tLocal1.n14 & 7;
        pArg1->aC8[tLocal1.n04] = *(int*)((char*)&tLocal1 + 0);
        ++tLocal1.n04;
        tLocal1.n00 = (unsigned short)(tLocal1.n00 + ((Object_140AD2BE0_2*)g_0000000145CEB260)[tLocal1.n0C].n00 * 2);
        tLocal1.n02 = (unsigned short)(tLocal1.n02 + ((Object_140AD2BE0_2*)g_0000000145CEB260)[tLocal1.n0C].n04 * 2);
    }
    pArg1->aC8[tLocal1.n04] = *(int*)((char*)&tLocal1 + 0);
    ++tLocal1.n04;
    pArg1->n34 = tLocal1.n04;
    return tLocal1.n04;
}
