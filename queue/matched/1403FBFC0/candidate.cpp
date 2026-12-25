// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FBFC0;
struct Object_1403FBFC0_1;
struct Object_1403FBFC0_1
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1403FBFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403FA9D0(void*);   // 0x00000001403FA9D0
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60

// 0x00000001403FBFC0
void* sub_00000001403FBFC0(Object_1403FBFC0* pArg1, Object_1403FBFC0_1* pArg2)
{
    pArg1->n118 = pArg2->n118;
    if (pArg1->n118)
    {
        Object_1403FBFC0_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)280, &pArg1->n00);
        void* pLocal3 = sub_00000001403FA9D0(pLocal1);
        sub_00000001403FBA60(pLocal2, pLocal3);
    }
    return pArg1;
}
