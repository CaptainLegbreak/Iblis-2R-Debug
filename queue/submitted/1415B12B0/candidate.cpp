// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B12B0;
struct Object_1415B12B0_1;
struct Object_1415B12B0_1
{
    char _unk0x00[0x30];
    Object_1415B12B0* p30;                  // 0x30
};
struct Object_1415B12B0
{
    char _unk0x00[0x30];
    Object_1415B12B0* p30;                  // 0x30
};

void* sub_00000001415B3350(void*);   // 0x00000001415B3350

// 0x00000001415B12B0
void* sub_00000001415B12B0(Object_1415B12B0_1* pArg1)
{
    Object_1415B12B0* pLocal1 = pArg1->p30;
    while (!sub_00000001415B3350(pLocal1))
    {
        pLocal1 = pLocal1->p30;
    }
    return pLocal1;
}
