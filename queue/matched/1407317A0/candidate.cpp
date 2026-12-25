// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407317A0;
struct Object_1407317A0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

int sub_0000000140704750(void*, void*);   // 0x0000000140704750
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50

// 0x00000001407317A0
int sub_00000001407317A0(void* pArg1, void* pArg2)
{
    Object_1407317A0* pLocal1 = (Object_1407317A0*)sub_00000001409D4A50(pArg1, 0, -1);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n30;
    pLocal1->n30 = 5;
    int nLocal3 = sub_0000000140704750(pArg1, pArg2);
    pLocal1->n30 = nLocal2;
    return nLocal3;
}
