// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FF7A0;
struct Object_1415FF7A0
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

void* sub_00000001404443E0(void*, void*);   // 0x00000001404443E0

// 0x00000001415FF7A0
void* sub_00000001415FF7A0(Object_1415FF7A0* pArg1, void* pArg2)
{
    sub_00000001404443E0(pArg2, &pArg1->n34);
    return pArg2;
}
