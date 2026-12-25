// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143384A40;
struct Object_143384A40_1;
struct Object_143384A40_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143384A40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143380240(void*, void*);   // 0x0000000143380240
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433B4830(void*, void*);   // 0x00000001433B4830

// 0x0000000143384A40
void sub_0000000143384A40(Object_143384A40_1* pArg1, Object_143384A40* pArg2, void* pArg3)
{
    Object_143384A40* pLocal1 = pArg2;
    if (pLocal1)
        sub_00000001433B4830(sub_0000000143380240(pArg1->p00, &pLocal1->n10), &pArg3);
    sub_00000001433B4830(pArg1->p08, &pArg3);
}
