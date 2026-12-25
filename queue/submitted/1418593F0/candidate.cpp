// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418593F0;
struct Object_1418593F0_1;
struct Object_1418593F0_1
{
    char _unk0x00[0x40];
};
struct Object_1418593F0
{
    Object_1418593F0_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001418595D0(void*);   // 0x00000001418595D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001418593F0
void* sub_00000001418593F0(Object_1418593F0* pArg1)
{
    if (pArg1->n0C == pArg1->n08)
        sub_00000001418595D0(pArg1);
    int nLocal1 = pArg1->n0C;
    ++pArg1->n0C;
    return &pArg1->p00[nLocal1];
}
