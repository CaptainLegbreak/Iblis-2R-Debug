// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14487F170;
struct sub_000000014033A950_Object;
struct Object_14487F170
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001403AAE70(void*);   // 0x00000001403AAE70
void sub_00000001403AAFC0(void*);   // 0x00000001403AAFC0
void sub_00000001448803F0(void*);   // 0x00000001448803F0

// 0x000000014487F170
void sub_000000014487F170(Object_14487F170* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n20);
    sub_00000001448803F0(&pArg1->n00);
    sub_000000014033A950(&tLocal1);
    sub_00000001403AAFC0(&pArg1->n28);
    sub_000000014033AB80(&pArg1->n20);
    sub_00000001403AAE70(&pArg1->n00);
}
