// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D20D0;
struct Object_1452D20D0
{
    char _unk0x00[0xEC];
    int nEC;                                // 0xEC
    char _unk0xF0[0xE0];
    void* p1D0;                             // 0x1D0
};

void sub_00000001452D2570(void*, int);   // 0x00000001452D2570
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452D20D0
void sub_00000001452D20D0(Object_1452D20D0* pArg1)
{
    ++pArg1->nEC;
    pArg1->p1D0 = nullptr;
    sub_00000001452D2570(pArg1, 500);
}
