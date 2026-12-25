// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419EB1B0;
struct Object_1419EB1B0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_00000001419EEAC0(void*, void*);   // 0x00000001419EEAC0
void* sub_00000001419EEBA0(void*, void*);   // 0x00000001419EEBA0

// 0x00000001419EB1B0
int sub_00000001419EB1B0(Object_1419EB1B0* pArg1, void* pArg2)
{
    ++pArg1->n28;
    void* pLocal1 = pArg2;
    Object_1419EB1B0* pLocal2 = pArg1;
    sub_00000001419EEAC0(sub_00000001419EEBA0(pLocal2, &pArg1->n28), pLocal1);
    int nLocal3 = pArg1->n28;
    sub_0000000140356920(pArg2);
    return nLocal3;
}
