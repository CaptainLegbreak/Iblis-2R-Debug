// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102C290;
struct Object_14102C290_1;
struct Object_14102C290_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14102C290
{
    char _unk0x00[0x1A0];
};

void* sub_0000000141018A80(void*);   // 0x0000000141018A80
void* sub_000000014101B640(void*, void*);   // 0x000000014101B640
void sub_000000014101E7E0(void*);   // 0x000000014101E7E0
void* sub_000000014101ED00(void*, void*);   // 0x000000014101ED00
void* sub_000000014101F2F0(void*, void*);   // 0x000000014101F2F0
void* sub_0000000141027AF0(void*);   // 0x0000000141027AF0
void sub_000000014102B4A0(void*);   // 0x000000014102B4A0

// 0x000000014102C290
void sub_000000014102C290(Object_14102C290_1* pArg1, void* pArg2)
{
    Object_14102C290 tLocal1;
    sub_000000014101B640(&tLocal1, sub_0000000141018A80(sub_0000000141027AF0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141018A80(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_000000014101ED00(sub_000000014101F2F0(pLocal3, pArg2), pLocal2);
    sub_000000014102B4A0(&pArg1->n48);
    sub_000000014101E7E0(&tLocal1);
}
