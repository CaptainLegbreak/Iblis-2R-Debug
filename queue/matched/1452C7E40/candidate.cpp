// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C7E40;
struct Object_1452C7E40_1;
struct Object_1452C7E40_2;
struct Object_1452C7E40_2
{
    void* _unk0x00[3];
};
struct Object_1452C7E40_1
{
    void* _unk0x00[3];
};
struct Object_1452C7E40
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_00000001452C3240(void*, void*);   // 0x00000001452C3240
void* sub_00000001452CC600(void*, void*);   // 0x00000001452CC600
void* sub_00000001452CD8B0(void*, void*, void*);   // 0x00000001452CD8B0

// 0x00000001452C7E40
bool sub_00000001452C7E40(Object_1452C7E40* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n50;
    Object_1452C7E40_1 tLocal2;
    void* pLocal3 = sub_00000001452CD8B0(pLocal1, &tLocal2, pArg2);
    void* pLocal4 = &pArg1->n50;
    Object_1452C7E40_2 tLocal5;
    void* pLocal6 = sub_00000001452CC600(pLocal4, &tLocal5);
    return sub_00000001452C3240(pLocal3, pLocal6);
}
