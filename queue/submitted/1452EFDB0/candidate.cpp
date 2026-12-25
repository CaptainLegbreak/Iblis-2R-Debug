// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EFDB0;
struct Object_1452EFDB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001452F0660(void*);   // 0x00000001452F0660
void* sub_00000001452F1AB0(void*, void*);   // 0x00000001452F1AB0

// 0x00000001452EFDB0
void sub_00000001452EFDB0(Object_1452EFDB0* pArg1, void* pArg2)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n08);
    sub_00000001452F1AB0(&pArg1->n10, *(void**)sub_00000001452F0660(&pArg2));
    sub_000000014033A950(&tLocal1);
}
