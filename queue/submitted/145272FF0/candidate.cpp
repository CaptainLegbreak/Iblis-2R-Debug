// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145272FF0;
struct Object_145272FF0_1;
struct Object_145272FF0_1
{
    void* _unk0x00[5];
};
struct Object_145272FF0
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};

void* sub_00000001452773B0(void*, void*, void*);   // 0x00000001452773B0

// 0x0000000145272FF0
void* sub_0000000145272FF0(Object_145272FF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n140;
    Object_145272FF0_1 tLocal2;
    return sub_00000001452773B0(pLocal1, &tLocal2, &pArg2);
}
