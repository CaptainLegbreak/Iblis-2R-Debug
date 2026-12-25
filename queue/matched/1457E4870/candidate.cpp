// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E4870;
struct Object_1457E4870
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001457E4130(void*, void*, int);   // 0x00000001457E4130

// 0x00000001457E4870
void sub_00000001457E4870(Object_1457E4870* pArg1)
{
    sub_00000001457E4130(pArg1->p00, &pArg1->n08, 260);
}
