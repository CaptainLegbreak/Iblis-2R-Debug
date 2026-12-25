// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174C7C0;
struct Object_14174C7C0_1;
struct Object_14174C7C0_1
{
    char _unk0x00[0x120];
};
struct Object_14174C7C0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014177A580(void*);   // 0x000000014177A580
void sub_00000001417808F0(void*);   // 0x00000001417808F0
void* sub_0000000141790C90(void*);   // 0x0000000141790C90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141798430(void*, void*);   // 0x0000000141798430

// 0x000000014174C7C0
void sub_000000014174C7C0(Object_14174C7C0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14174C7C0_1 tLocal2;
    sub_000000014177A580(&tLocal2);
    sub_0000000141798430(pLocal1, &tLocal2);
    sub_00000001417808F0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141790C90(&pArg1->n48);
}
