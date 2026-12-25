// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FEAD0;
struct Object_1433FEAD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    char c0C;                               // 0x0C
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433FEAD0
void sub_00000001433FEAD0(Object_1433FEAD0* pArg1)
{
    if (pArg1->c0C != 0)
        sub_000000014533DB30(pArg1->p00);
}
