// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141085DD0;
struct Object_141085DD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_00000001410869C0(void*, void*);   // 0x00000001410869C0
void* sub_0000000141086AB0(void*, void*);   // 0x0000000141086AB0
void* sub_000000014108BEC0(void*);   // 0x000000014108BEC0
void* sub_000000014108BFB0(void*);   // 0x000000014108BFB0
void sub_000000014108D7A0(void*, void*, void*);   // 0x000000014108D7A0

// 0x0000000141085DD0
void sub_0000000141085DD0(Object_141085DD0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141086AB0(sub_000000014108BEC0(&pArg1->n04), pArg3);
    void* pLocal2 = sub_00000001410869C0(sub_000000014108BFB0(&pArg1->n04), pArg3);
    sub_000000014108D7A0(&pArg1->n00, pLocal2, pLocal1);
}
