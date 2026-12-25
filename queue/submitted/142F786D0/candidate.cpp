// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC6190;
struct Object_142F9FEB0;
struct Object_142F9FEB0
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

void sub_0000000142CC6190(Object_142CC6190*, int);   // 0x0000000142CC6190
void sub_0000000142F9FEB0(Object_142F9FEB0*, void*);   // 0x0000000142F9FEB0

// 0x0000000142F786D0
void sub_0000000142F786D0(Object_142F9FEB0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_142F9FEB0* pLocal1 = pArg1;
    sub_0000000142F9FEB0(pLocal1, pArg2);
    Object_142F9FEB0* pLocal2 = (Object_142F9FEB0*)(&pArg1->n290);
    sub_0000000142F9FEB0(pLocal2, pArg3);
    if (nArg4)
    {
        sub_0000000142CC6190((Object_142CC6190*)pArg1, 1);
        return;
    }
    sub_0000000142CC6190((Object_142CC6190*)pArg1, 0);
}
