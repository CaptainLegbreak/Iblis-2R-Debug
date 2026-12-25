// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433244B0;
struct Object_1433244B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_00000001432F75A0(void*, void*, void*, void*);   // 0x00000001432F75A0

// 0x00000001433244B0
void* sub_00000001433244B0(Object_1433244B0* pArg1, void* pArg2)
{
    sub_00000001432F75A0(pArg1->p00, pArg2, pArg1->p08, &pArg1->n10);
    return pArg2;
}
