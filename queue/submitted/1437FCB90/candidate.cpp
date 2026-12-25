// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FCB90;
struct Object_1437FCB90_1;
struct Object_1437FCB90_1
{
    char _unk0x00[0x88];
    long long n88;                          // 0x88
    char _unk0x90[0x4C0];
    unsigned char n550;                     // 0x550
};
struct Object_1437FCB90
{
    char _unk0x00[0x28];
    Object_1437FCB90_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FCB90
void* sub_00000001437FCB90(Object_1437FCB90* pArg1)
{
    if (sub_00000001437FE0B0(pArg1))
        return (void*)0xFFFFFFFF;
    Object_1437FCB90_1* pLocal1 = pArg1->p28;
    return (void*)(pLocal1->n88 - (long long)(&pLocal1->n550) >> 2);
}
