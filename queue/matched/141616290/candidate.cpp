// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141616290;
struct Object_141616290
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};

extern char g_0000000145FABD08[];   // 0x0000000145FABD08
void* Base_14064A530(void*, void*, void*);   // 0x00000001415B00B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141616290
void* sub_0000000141616290(Object_141616290* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FABD08;
    pArg1->n88 = nArg4;
    return pArg1;
}
