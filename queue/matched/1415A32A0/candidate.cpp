// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A32A0;
struct Object_1415A32A0
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                     // 0x2A0
};

void sub_00000001415A06E0(void*);   // 0x00000001415A06E0
void* sub_00000001415A0CB0(void*, void*);   // 0x00000001415A0CB0

// 0x00000001415A32A0
void sub_00000001415A32A0(Object_1415A32A0* pArg1, void* pArg2)
{
    sub_00000001415A0CB0(&pArg1->n2A0, pArg2);
    sub_00000001415A06E0(pArg2);
}
