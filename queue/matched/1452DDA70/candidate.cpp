// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DDA70;
struct Object_1452DDA70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001452D3140(void*, void*);   // 0x00000001452D3140

// 0x00000001452DDA70
void sub_00000001452DDA70(Object_1452DDA70* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001452D3140(pLocal1, &pArg1->n08);
}
