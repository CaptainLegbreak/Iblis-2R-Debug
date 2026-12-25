// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FF760;
struct Object_1415FF760
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};

void* sub_00000001404443E0(void*, void*);   // 0x00000001404443E0

// 0x00000001415FF760
void* sub_00000001415FF760(Object_1415FF760* pArg1, void* pArg2)
{
    sub_00000001404443E0(pArg2, &pArg1->n3C);
    return pArg2;
}
