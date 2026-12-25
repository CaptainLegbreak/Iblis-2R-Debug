// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14129EDA0;
struct Object_14129EDA0_1;
struct Object_14129EDA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x147];
    unsigned char n148;                     // 0x148
};
struct Object_14129EDA0
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001412A05A0(void*, void*);   // 0x00000001412A05A0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014129EDA0
void* sub_000000014129EDA0(Object_14129EDA0* pArg1, Object_14129EDA0_1* pArg2)
{
    Object_14129EDA0* pLocal1 = pArg1;
    sub_00000001412A05A0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n148;
    sub_000000014052F3F0(pLocal2, &pArg2->n148);
    return pArg1;
}
