// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450410D0;
struct Object_1450410D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
};

void* sub_00000001450414D0(void*, void*);   // 0x00000001450414D0
// iblis: differs its result is used here

// 0x00000001450410D0
void* sub_00000001450410D0(Object_1450410D0* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001450414D0(pLocal1, pArg3);
    pArg1->n30 = *pArg4;
    return pArg1;
}
