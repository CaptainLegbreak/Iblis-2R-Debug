// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348DE20;
struct Object_14348DE20
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    unsigned char n14;                      // 0x14
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014348DE20
void sub_000000014348DE20(Object_14348DE20* pArg1)
{
    if ((void*)pArg1->p00 != (void*)(&pArg1->n14))
        sub_000000014533DB30(pArg1->p00);
}
