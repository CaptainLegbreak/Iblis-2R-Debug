// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1433B71D0)(void*, int);
struct Object_1433B71D0;
struct Object_1433B71D0_1;
struct Object_1433B71D0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_1433B71D0
{
    void* _unk0x00[2];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_00000001433B85C0(void*, void*, void*);   // 0x00000001433B85C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433B71D0
void sub_00000001433B71D0(Object_1433B71D0_1* pArg1, void* pArg2, Fn_1433B71D0 pArg3)
{
    Object_1433B71D0 tLocal1;
    sub_0000000140385710(&tLocal1);
    if (!sub_00000001433B85C0(pArg1->p40, pArg2, &tLocal1))
    {
        sub_00000001403871B0(&tLocal1);
        return;
    }
    pArg3(sub_0000000140486430(&tLocal1), (int)sub_000000014039A0F0(&tLocal1));
    sub_00000001403871B0(&tLocal1);
}
