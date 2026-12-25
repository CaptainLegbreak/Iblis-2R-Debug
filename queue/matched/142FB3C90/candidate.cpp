// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB3C90;
struct Object_142FB72F0_Arg2;
struct Object_142FB8050_Arg2;
struct Object_142FB72F0_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142FB8050_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142FB3C90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000142FB5410(void*);   // 0x0000000142FB5410
void* sub_0000000142FB5420(void*);   // 0x0000000142FB5420
void* sub_0000000142FB6180(void*);   // 0x0000000142FB6180
void sub_0000000142FB72F0(void*, Object_142FB72F0_Arg2);   // 0x0000000142FB72F0
void sub_0000000142FB8050(void*, Object_142FB8050_Arg2);   // 0x0000000142FB8050

// 0x0000000142FB3C90
void sub_0000000142FB3C90(Object_142FB3C90* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142FB5420(&pArg1->n00) == pArg1->p18)
        sub_0000000142FB8050(pArg1, *(Object_142FB8050_Arg2*)sub_0000000142FB6180(pArg2));
    if (*(void**)sub_0000000142FB5410(&pArg1->n00) == pArg1->p18)
        sub_0000000142FB72F0(pArg1, *(Object_142FB72F0_Arg2*)sub_0000000142FB6180(pArg2));
}
