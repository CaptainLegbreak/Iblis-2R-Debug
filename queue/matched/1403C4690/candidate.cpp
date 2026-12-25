// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4690;
struct Object_1403C4690
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001403C4640(void*, void*);   // 0x00000001403C4640

// 0x00000001403C4690
void* sub_00000001403C4690(Object_1403C4690* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    sub_00000001403C4640(pLocal1, pArg2);
    return pArg2;
}
