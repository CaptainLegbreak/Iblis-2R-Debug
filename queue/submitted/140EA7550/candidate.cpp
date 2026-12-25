// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA7550;
struct Object_140EA7550_1;
struct Object_140EA7550_2;
struct UNIT;
struct Object_140EA7550_2
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140EA7550_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x1];
    unsigned char n2B;                      // 0x2B
};
struct Object_140EA7550
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
bool sub_0000000140EA3AE0(void*);   // 0x0000000140EA3AE0
void sub_0000000140EA3B30(void*, unsigned char);   // 0x0000000140EA3B30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EA7550
void sub_0000000140EA7550(Object_140EA7550* pArg1, Object_140EA7550_2* pArg2)
{
    Object_140EA7550* pLocal1 = pArg1;
    Object_140EA7550_1* pLocal2 = (Object_140EA7550_1*)(&pLocal1->n20);
    int nLocal3 = sub_0000000140A41D30(pArg2->p10);
    switch (nLocal3)
    {
    case 543585133:
        --pLocal2->n18;
        break;
    case 544237942:
        --pLocal2->n24;
        break;
    case 544763746:
        --pLocal2->n20;
        break;
    case 544502632:
        --pLocal2->n1C;
    }
    if (!pLocal2->n2B && pLocal2->n1C == 0 && (pLocal2->n29 && pLocal2->n20 == 0 || pLocal2->n24 == 0 && sub_0000000140EA3AE0(pLocal1) || pLocal2->n28 && pLocal2->n18 == 0))
    {
        sub_0000000140EA3B30(pLocal1, 0);
        pLocal2->n2B = 1;
    }
}
