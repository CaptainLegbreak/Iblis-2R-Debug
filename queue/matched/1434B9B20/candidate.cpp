// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B9340;
struct Object_1434B9B20;
struct Object_1434B9B20
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B9B20* p08;                  // 0x08
    char _unk0x10[0x138];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x318];
    int n468;                               // 0x468
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434B5F00(void*, int);   // 0x00000001434B5F00
// iblis: differs this caller does not show the class behind the pointer
char sub_00000001434B6CE0(int);   // 0x00000001434B6CE0
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340

// 0x00000001434B9B20
void* sub_00000001434B9B20(Object_1434B9340* pArg1, int nArg2)
{
    if (sub_00000001434B6CE0(*pArg1->p08->p10))
        return nullptr;
    ++pArg1->n468;
    if (pArg1->n468 >= 100)
    {
        sub_00000001434B9340(pArg1, 0x10200);
        *pArg1->p08->p10 = 0x10200;
        return nullptr;
    }
    void* pLocal1 = sub_00000001433D7BB0((void*)160);
    pArg1->ap148[pArg1->n468] = pLocal1 ? sub_00000001434B5F00(pLocal1, nArg2) : nullptr;
    if (!pArg1->ap148[pArg1->n468])
        *pArg1->p08->p10 = 7;
    return pArg1->ap148[pArg1->n468];
}
