// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A29240;
struct Object_142A29240
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

void* sub_00000001403465E0(void*);   // 0x00000001403465E0
// iblis: differs its result is used here
void sub_0000000142A29C20(void*, int);   // 0x0000000142A29C20
void* sub_0000000142A29C60(void*, void*);   // 0x0000000142A29C60
void sub_0000000142A29CB0(void*, void*);   // 0x0000000142A29CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A29240
void* sub_0000000142A29240(Object_142A29240* pArg1, Object_142A29240* pArg2)
{
    if (pArg1 == pArg2)
        return pArg1;
    sub_00000001403465E0(pArg1);
    if (pArg2->n10 == 1)
        sub_0000000142A29C20(pArg1, (int)pArg2->p00);
    else if (pArg2->n10 == 2)
        sub_0000000142A29C60(pArg1, &pArg2->p00);
    else if (pArg2->n10 == 3)
        sub_0000000142A29CB0(pArg1, pArg2->p00);
    return pArg1;
}
