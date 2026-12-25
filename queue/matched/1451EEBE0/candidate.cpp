// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EEBE0;
struct Object_1451EEBE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001451E3F00(void*, unsigned char);   // 0x00000001451E3F00
// iblis: differs the function keeps parameters of other sizes

// 0x00000001451EEBE0
void sub_00000001451EEBE0(Object_1451EEBE0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001451E3F00(pLocal1, pArg1->n08);
}
