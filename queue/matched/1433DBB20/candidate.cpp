// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DBB20;
struct Object_1433DBB20
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
    char _unk0x0A[0xE];
    void* p18;                              // 0x18
};

int sub_00000001433DC2C0(void*);   // 0x00000001433DC2C0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433DBB20
void sub_00000001433DBB20(Object_1433DBB20* pArg1)
{
    if (pArg1->n08 & 4 && !sub_00000001433DC2C0(pArg1))
        sub_000000014533DB30((char*)pArg1->p18 - 4);
}
