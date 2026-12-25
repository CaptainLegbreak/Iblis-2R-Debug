// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Buffer;
struct Object_144002B50;
struct Object_144002B50_1;
struct Object_144002B50_2;
struct Object_144002B50_3;
struct Object_144002B50_4;
struct Object_144002B50_5;
struct Object_144002B50_6;
struct Object_144002B50_7;
struct Object_144002B50_8;
struct Object_144002B50_8
{
    char _unk0x00[0x28];
};
struct Object_144002B50_7
{
    char _unk0x00[0x28];
};
struct Object_144002B50_6
{
    char _unk0x00[0x28];
};
struct Object_144002B50_5
{
    char _unk0x00[0x28];
};
struct Object_144002B50_4
{
    char _unk0x00[0x28];
};
struct Object_144002B50_3
{
    char _unk0x00[0x28];
};
struct Object_144002B50_2
{
    char _unk0x00[0x28];
};
struct Object_144002B50_1
{
    char _unk0x00[0x28];
};
struct Object_144002B50
{
    char _unk0x00[0x210];
    Object_144002B50_5 at210[1];            // 0x210
    char _unk0x238[0x488];
    int n6C0;                               // 0x6C0
    char _unk0x6C4[0x4];
    Object_144002B50_1 at6C8[1];            // 0x6C8
    char _unk0x6F0[0x488];
    int nB78;                               // 0xB78
    char _unk0xB7C[0x4];
    Object_144002B50_2 atB80[1];            // 0xB80
    char _unk0xBA8[0x488];
    int n1030;                              // 0x1030
    char _unk0x1034[0x4];
    Object_144002B50_4 at1038[1];           // 0x1038
    char _unk0x1060[0x488];
    int n14E8;                              // 0x14E8
    char _unk0x14EC[0x4];
    Object_144002B50_3 at14F0[1];           // 0x14F0
    char _unk0x1518[0x488];
    int n19A0;                              // 0x19A0
    char _unk0x19A4[0x4];
    Object_144002B50_7 at19A8[1];           // 0x19A8
    char _unk0x19D0[0x488];
    int n1E58;                              // 0x1E58
    char _unk0x1E5C[0x4];
    Object_144002B50_6 at1E60[1];           // 0x1E60
    char _unk0x1E88[0x488];
    int n2310;                              // 0x2310
    char _unk0x2314[0x4];
    Object_144002B50_8 at2318[1];           // 0x2318
    char _unk0x2340[0x488];
    int n27C8;                              // 0x27C8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000144002B50
void* sub_0000000144002B50(Object_144002B50* pArg1, void* pArg2, unsigned char nArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    switch (nArg3)
    {
    case 0:
        Erase(&tLocal1, &pArg1->at6C8[rand() % pArg1->nB78]);
        break;
    case 1:
        Erase(&tLocal1, &pArg1->atB80[rand() % pArg1->n1030]);
        break;
    case 2:
        Erase(&tLocal1, &pArg1->at14F0[rand() % pArg1->n19A0]);
        break;
    case 3:
        Erase(&tLocal1, &pArg1->at1038[rand() % pArg1->n14E8]);
        break;
    case 4:
        Erase(&tLocal1, &pArg1->at210[rand() % pArg1->n6C0]);
        break;
    case 5:
        Erase(&tLocal1, &pArg1->at1E60[rand() % pArg1->n2310]);
        break;
    case 6:
        Erase(&tLocal1, &pArg1->at19A8[rand() % pArg1->n1E58]);
        break;
    case 7:
        Erase(&tLocal1, &pArg1->at2318[rand() % pArg1->n27C8]);
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
