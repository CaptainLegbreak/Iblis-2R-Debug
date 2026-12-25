// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382B7D0;
struct Object_14382B7D0_1;
struct Object_14382B7D0_2;
struct Object_14382B7D0_3;
struct Object_14382B7D0_4;
struct Object_14382B7D0_4
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_14382B7D0_3
{
    char _unk0x00[0x18];
};
struct Object_14382B7D0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14382B7D0_1
{
    char _unk0x00[0x18];
};
struct Object_14382B7D0
{
    char _unk0x00[0x100];
};

void* sub_00000001431F1500(void*, void*);   // 0x00000001431F1500
bool sub_00000001431F22D0(void*, void*);   // 0x00000001431F22D0
void sub_000000014382F0B0(void*);   // 0x000000014382F0B0
void* sub_000000014382F600(void*);   // 0x000000014382F600
void* sub_0000000143830BD0(void*, void*);   // 0x0000000143830BD0
void* sub_0000000143830C90(void*, void*, void*);   // 0x0000000143830C90

// 0x000000014382B7D0
void* sub_000000014382B7D0(Object_14382B7D0_2* pArg1, void* pArg2)
{
    Object_14382B7D0 tLocal1;
    sub_00000001431F1500(&tLocal1, pArg2);
    Object_14382B7D0_1 tLocal2;
    sub_0000000143830C90(&pArg1->n00, &tLocal2, &tLocal1);
    Object_14382B7D0_3 tLocal3;
    void* pLocal4 = sub_00000001431F22D0(&tLocal2, sub_0000000143830BD0(&pArg1->n00, &tLocal3)) ? nullptr : &((Object_14382B7D0_4*)sub_000000014382F600(&tLocal2))->n100;
    sub_000000014382F0B0(&tLocal3);
    sub_000000014382F0B0(&tLocal2);
    return pLocal4;
}
