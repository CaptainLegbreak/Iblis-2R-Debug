// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_140F72A00;
struct Object_140F72A00_1;
struct Object_140F72A00_2;
struct Object_140F72A00_2
{
    char _unk0x00[0xA0];
};
struct Object_140F72A00_1
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_140F72A00
{
    char _unk0x00[0x1CC];
    unsigned char n1CC;                     // 0x1CC
    char _unk0x1CD[0x3];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x5F];
    unsigned char n230;                     // 0x230
};
struct Object_140384120
{
    char _unk0x00[0x10];
};

extern char g_0000000145D8CBE9[];   // 0x0000000145D8CBE9
void* sub_0000000140335370(void*);   // 0x0000000140335370
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000140F72BA0(void*, int, int, int, unsigned char, void*);   // 0x0000000140F72BA0
void* sub_0000000140F80070(void*, void*, void*);   // 0x0000000140F80070
void* sub_0000000140F825B0(void*, void*);   // 0x0000000140F825B0
// iblis: differs its verified types are not declared in this unit
bool sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0

// 0x0000000140F72A00
void sub_0000000140F72A00(Object_140F72A00* pArg1, int nArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned char nArg6, Object_140384120_1* pArg7, Object_140384120_1* pArg8)
{
    pArg1->n1CC = nArg3;
    Object_140384120 tLocal1;
    Object_140384120* pLocal2 = &tLocal1;
    sub_0000000140F825B0(&pArg1->n1D0, Handle_141293D00(pLocal2, pArg7));
    Object_140384120 tLocal3;
    Object_140384120* pLocal4 = &tLocal3;
    sub_0000000140F825B0(&pArg1->n230, Handle_141293D00(pLocal4, pArg8));
    Object_140F72A00_1* pLocal5 = (Object_140F72A00_1*)sub_0000000140F53D60();
    bool bLocal6 = pLocal5 && sub_0000000143C5DCC0(pLocal5->n122, nArg2, pLocal5->n124);
    if (!bLocal6 && nArg6)
        nArg6 = 0;
    Object_140F72A00_2 tLocal7;
    unsigned char nLocal8;
    sub_0000000140F80070(&tLocal7, g_0000000145D8CBE9, sub_0000000140335370(&nLocal8));
    sub_0000000140F72BA0(pArg1, nArg2, nArg4, nArg5, nArg6, &tLocal7);
    DestroyRepeated(&tLocal7);
}
