// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BEA0A0;
struct Object_140BEA0A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0

// 0x0000000140BEA0A0
void sub_0000000140BEA0A0(void* pArg1, Object_140BEA0A0* pArg2)
{
    if (pArg2->n04 != 0)
    {
        void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n04, pArg2->n0C);
        if (pLocal1 && pLocal1 != sub_00000001409F6420(pArg1) && sub_00000001409D5A90(pArg1, pLocal1))
            sub_0000000140BEF0B0(pArg1, 1, pArg2->n04, pArg2->n0C);
    }
    if (pArg2->n00 != 0)
    {
        void* pLocal2 = sub_00000001409D4A50(pArg1, pArg2->n00, pArg2->n08);
        if (pLocal2 && pLocal2 != sub_00000001409F6480(pArg1) && sub_00000001409D5A90(pArg1, pLocal2))
            sub_0000000140BEF0B0(pArg1, 0, pArg2->n00, pArg2->n08);
    }
}
