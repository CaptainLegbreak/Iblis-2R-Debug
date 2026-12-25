// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D9820;
struct Object_1433D9820
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
void sub_00000001433DE4F0(void*);   // 0x00000001433DE4F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433D9820
void* sub_00000001433D9820(Object_1433D9820* pArg1, int nArg2)
{
    if (nArg2 >= -1 && sub_00000001433DBF20(pArg1, nArg2, -1, 1, nullptr, 0))
    {
        pArg1->n08 |= 16;
        sub_00000001433DE4F0(pArg1);
        return sub_00000001433DDC10(pArg1);
    }
    else
        return nullptr;
}
