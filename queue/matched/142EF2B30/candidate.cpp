// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF2B30;
struct Object_142EF2B30
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142EE4CE0(void*, void*);   // 0x0000000142EE4CE0
void* sub_0000000142EEFEE0(void*);   // 0x0000000142EEFEE0
void sub_0000000142EF0D50(void*, void*, void*);   // 0x0000000142EF0D50

// 0x0000000142EF2B30
void sub_0000000142EF2B30(Object_142EF2B30* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142EEFEE0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)120, pLocal1);
    sub_0000000142EE4CE0(pLocal2, pArg2);
    sub_0000000142EF0D50(pArg1, pLocal1, &pArg1->n00);
}
