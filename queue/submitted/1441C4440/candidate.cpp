// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C4440;
struct Object_1441C4440_1;
struct Object_1441C4440_1
{
    char _unk0x00[0x340];
    int an340[1];                           // 0x340
    char _unk0x344[0x204];
    void* p548;                             // 0x548
};
struct Object_1441C4440
{
    int* p00;                               // 0x00
    Object_1441C4440_1* p08;                // 0x08
};

// 0x00000001441C4440
int sub_00000001441C4440(Object_1441C4440* pArg1)
{
    if (*pArg1->p00 != 9)
        return 0;
    for (unsigned int nLocal1 = 0; (unsigned long long)nLocal1 < 128; ++nLocal1)
    {
        pArg1->p08->an340[(unsigned long long)nLocal1] = 1;
    }
    pArg1->p08->p548 = nullptr;
    return 1;
}
