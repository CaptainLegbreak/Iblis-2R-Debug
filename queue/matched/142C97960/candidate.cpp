// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C97960;
struct Object_142C97960
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_00000001479BD650[];   // 0x00000001479BD650
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C97960
void* sub_0000000142C97960(Object_142C97960* pArg1, unsigned char nArg2)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD650;
    pArg1->n08 = nArg2;
    return pArg1;
}
