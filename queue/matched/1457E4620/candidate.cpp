// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E4620;
struct Object_1457E4620
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001457E4DB0(void*, void*, int);   // 0x00000001457E4DB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457E4620
void* sub_00000001457E4620(Object_1457E4620* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = &pArg1->n08;
    sub_00000001457E4DB0(pArg1, pArg2, nArg3);
    return pArg1;
}
