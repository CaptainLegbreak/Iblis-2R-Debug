// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FA700;
struct Object_1404FA700
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
};

void sub_000000014050CE10(int, int, unsigned short);   // 0x000000014050CE10
void VIEW_UpdatePetLife(int, int, unsigned short);   // 0x00000001405112D0

// 0x00000001404FA700
void sub_00000001404FA700(Object_1404FA700* pArg1)
{
    Object_1404FA700* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n04;
    unsigned short nLocal3 = pLocal1->n02;
    short nLocal4 = pLocal1->n08;
    if (pLocal1->n01)
    {
        sub_000000014050CE10(nLocal2, nLocal3, nLocal4);
        return;
    }
    VIEW_UpdatePetLife(nLocal2, nLocal3, nLocal4);
}
