// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406D7600(void*);   // 0x00000001406D7600
void* sub_0000000141053590(void*);   // 0x0000000141053590
void* sub_00000001410DB750(void*);   // 0x00000001410DB750
void* sub_00000001411F4150(void*);   // 0x00000001411F4150
void* sub_00000001411F4A70(void*);   // 0x00000001411F4A70
void* sub_00000001412AB5A0(void*, void*, void*, void*, void*, void*);   // 0x00000001412AB5A0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014129D9E0
void* sub_000000014129D9E0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001411F4A70(pArg1);
    void* pLocal2 = sub_00000001406D7600(pArg1);
    void* pLocal3 = sub_0000000141053590(pArg1);
    void* pLocal4 = sub_00000001410DB750(pArg1);
    void* pLocal5 = sub_00000001411F4150(pArg1);
    sub_00000001412AB5A0(pArg2, pLocal1, pLocal2, pLocal3, pLocal4, pLocal5);
    return pArg2;
}
