// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E76A0;
struct Object_1410F4790_Arg2;
struct Object_1410F9BF0_Arg2;
struct Object_1410F4790_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1410F9BF0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1410E76A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_00000001410EE7A0(void*);   // 0x00000001410EE7A0
void* sub_00000001410EE930(void*);   // 0x00000001410EE930
void* sub_00000001410F1420(void*);   // 0x00000001410F1420
void sub_00000001410F4790(void*, Object_1410F4790_Arg2);   // 0x00000001410F4790
void sub_00000001410F9BF0(void*, Object_1410F9BF0_Arg2);   // 0x00000001410F9BF0

// 0x00000001410E76A0
void sub_00000001410E76A0(Object_1410E76A0* pArg1, void* pArg2)
{
    if (*(void**)sub_00000001410EE930(&pArg1->n00) == pArg1->p18)
        sub_00000001410F9BF0(pArg1, *(Object_1410F9BF0_Arg2*)sub_00000001410F1420(pArg2));
    if (*(void**)sub_00000001410EE7A0(&pArg1->n00) == pArg1->p18)
        sub_00000001410F4790(pArg1, *(Object_1410F4790_Arg2*)sub_00000001410F1420(pArg2));
}
