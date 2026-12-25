// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401290;
struct Object_143401290_1;
struct Object_143401290_1
{
    char _unk0x00[0x2];
};
struct Object_143401290
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_143401290_1* p10;                // 0x10
    char _unk0x18[0x8];
    Object_143401290_1* p20;                // 0x20
};

void sub_00000001433D98A0(void*, int);   // 0x00000001433D98A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143401290
void sub_0000000143401290(Object_143401290* pArg1)
{
    if (pArg1->p10)
    {
        void* pLocal1 = pArg1->p08;
        sub_00000001433D98A0(pLocal1, (int)(pArg1->p20 - pArg1->p10));
    }
}
