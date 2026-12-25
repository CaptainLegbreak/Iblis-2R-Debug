// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14179C9C0;
struct Object_14179C9C0_1;
struct Object_14179C9C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14179C9C0
{
    char _unk0x00[0x120];
};

void* sub_000000014176B4C0(void*);   // 0x000000014176B4C0
void* sub_000000014177E9D0(void*, void*);   // 0x000000014177E9D0
void sub_00000001417808F0(void*);   // 0x00000001417808F0
void* sub_0000000141780CB0(void*, void*);   // 0x0000000141780CB0
void* sub_00000001417817E0(void*, void*);   // 0x00000001417817E0
void* sub_0000000141790C90(void*);   // 0x0000000141790C90
void sub_00000001417976E0(void*);   // 0x00000001417976E0

// 0x000000014179C9C0
void sub_000000014179C9C0(Object_14179C9C0_1* pArg1, void* pArg2)
{
    Object_14179C9C0 tLocal1;
    sub_000000014177E9D0(&tLocal1, sub_000000014176B4C0(sub_0000000141790C90(&pArg1->n48)));
    void* pLocal2 = sub_000000014176B4C0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000141780CB0(sub_00000001417817E0(pLocal3, pArg2), pLocal2);
    sub_00000001417976E0(&pArg1->n48);
    sub_00000001417808F0(&tLocal1);
}
