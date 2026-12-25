// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143431A00;
struct Object_143431A00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
void* sub_0000000143427210(void*, void*, void*, void*);   // 0x0000000143427210
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143481A10(int, int, void*);   // 0x0000000143481A10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143431A00
void* sub_0000000143431A00(Object_143431A00* pArg1, void* pArg2)
{
    pArg1->p00 = sub_0000000143481A10(0, 0, pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000143427210(pLocal1, (void*)sub_00000001433D7CE0, nullptr, pArg2);
    return pArg1;
}
