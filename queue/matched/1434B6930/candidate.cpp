// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6930;
struct Object_1434B6930
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
char sub_00000001434B6CB0(int);   // 0x00000001434B6CB0

// 0x00000001434B6930
void sub_00000001434B6930(Object_1434B6930* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    if (sub_00000001434B6CB0(*pArg4))
        return;
    if (pArg1->n00 == nArg3)
        sub_0000000143427580(pArg2, pArg1, pArg4);
    if (pArg1->p10)
    {
        void* pLocal1 = pArg1->p10;
        sub_00000001434B6930((Object_1434B6930*)pLocal1, pArg2, nArg3, pArg4);
    }
    if (pArg1->p18)
    {
        void* pLocal2 = pArg1->p18;
        sub_00000001434B6930((Object_1434B6930*)pLocal2, pArg2, nArg3, pArg4);
    }
}
