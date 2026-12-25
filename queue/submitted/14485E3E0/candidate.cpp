// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14485E3E0;
struct Object_14485E3E0_1;
struct Object_14485E3E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_14485E3E0
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_000000014485E480(void*);   // 0x000000014485E480

// 0x000000014485E3E0
void sub_000000014485E3E0(Object_14485E3E0_1* pArg1)
{
    Object_14485E3E0 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n28);
    sub_000000014485E480(&pArg1->n08);
    sub_0000000141066960(&tLocal1);
}
