// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ADAFF0;
struct Object_142ADAFF0_1;
struct Object_142ADAFF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142ADAFF0
{
    void* _unk0x00[2];
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386E20(void**);   // 0x0000000140386E20
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
void* sub_0000000142D05EB0(void*);   // 0x0000000142D05EB0

// 0x0000000142ADAFF0
void sub_0000000142ADAFF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142ADAFF0 tLocal1;
    sub_000000014033DA40(pArg2, (void*)"%s,", sub_000000014033DC20(&((Object_142ADAFF0_1*)sub_00000001403888C0(sub_0000000142D05EB0(&tLocal1)))->n08));
    sub_0000000140386E20((void**)(&tLocal1));
}
