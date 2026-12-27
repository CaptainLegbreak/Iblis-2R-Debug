// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct Object_140E9D8C0;
struct Object_140E9D8C0
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};

extern unsigned char g_0000000145D73F13;   // 0x0000000145D73F13
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_0000000140444380(void*, void*);   // 0x0000000140444380

// 0x0000000140E9D8C0
void* sub_0000000140E9D8C0(Object_140385240* pArg1, void* pArg2, Object_140E9D8C0* pArg3)
{
    short nLocal1 = pArg3->n04;
    int nLocal2 = nLocal1 - 745;
    if (nLocal2 >= 0 && nLocal2 <= 3)
    {
        sub_0000000140444380(pArg1, &nLocal2);
        return pArg1;
    }
    sub_0000000140385240(pArg1, g_0000000145D73F13);
    return pArg1;
}
