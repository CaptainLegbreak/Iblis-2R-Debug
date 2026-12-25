// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435302C0;
struct Object_1435302C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_0000000142A28240(void*);   // 0x0000000142A28240
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435302C0
void* sub_00000001435302C0(Object_1435302C0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    if (pArg1->p00)
        sub_0000000142A28240(pArg1->p00);
    return pArg1;
}
