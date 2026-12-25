// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C44C0;
struct Object_1441C44C0_1;
struct Object_1441C44C0_1
{
    char _unk0x00[0x340];
    int an340[1];                           // 0x340
    char _unk0x344[0x204];
    void* p548;                             // 0x548
};
struct Object_1441C44C0
{
    int* p00;                               // 0x00
    Object_1441C44C0_1* p08;                // 0x08
};

// 0x00000001441C44C0
int sub_00000001441C44C0(Object_1441C44C0* pArg1, unsigned int nArg2)
{
    if (nArg2 > 126)
        return 0;
    if (*pArg1->p00 != 9)
        return 0;
    pArg1->p08->an340[(int)nArg2] = 0;
    if (nArg2 == 2)
        pArg1->p08->p548 = nullptr;
    return 1;
}
