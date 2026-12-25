// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140651B00;
struct UNIT;
struct Object_140651B00
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x0000000140651B00
void sub_0000000140651B00(UNIT* pArg1, Object_140651B00* pArg2)
{
    if (pArg2->n1C != 0)
    {
        void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n1C, pArg2->n24);
        if (pLocal1 && pLocal1 != sub_00000001409F6420(pArg1) && sub_00000001409D5A90(pArg1, pLocal1))
            sub_00000001409D52D0(pArg1, pArg2->n1C, pArg2->n24);
    }
    if (pArg2->n18 != 0)
    {
        void* pLocal2 = sub_00000001409D4A50(pArg1, pArg2->n18, pArg2->n20);
        if (pLocal2 && pLocal2 != sub_00000001409F6480(pArg1) && sub_00000001409D5A90(pArg1, pLocal2))
            sub_00000001409D53C0(pArg1, pArg2->n18, pArg2->n20);
    }
}
