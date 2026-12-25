// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143431A60;
struct Object_143431A60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_0000000143427350(void*);   // 0x0000000143427350
void sub_00000001434358B0(void*);   // 0x00000001434358B0

// 0x0000000143431A60
void sub_0000000143431A60(Object_143431A60* pArg1)
{
    sub_00000001434358B0(pArg1->p00);
    sub_0000000143427350(&pArg1->n08);
}
