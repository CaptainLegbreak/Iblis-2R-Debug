// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436432D0;
struct Object_1436432D0_1;
struct Object_1436432D0_1
{
    char _unk0x00[0x13];
};
struct Object_1436432D0
{
    char _unk0x00[0x13];
};

void sub_0000000143642E20(void*, void*, void*, void*, unsigned char);   // 0x0000000143642E20
void* sub_00000001436432C0(void*);   // 0x00000001436432C0

// 0x00000001436432D0
void sub_00000001436432D0(Object_1436432D0* pArg1, Object_1436432D0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1436432D0_1 tLocal1;
        tLocal1 = *(Object_1436432D0_1*)sub_00000001436432C0(pArg2);
        *pArg2 = *(Object_1436432D0*)sub_00000001436432C0(pArg1);
        sub_0000000143642E20(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001436432C0(&tLocal1), nArg3);
    }
}
