// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14510D9E0;
struct Object_14510D9E0_1;
struct Object_14510D9E0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14510D9E0
{
    unsigned char n00;                      // 0x00
};

void sub_00000001450398C0();   // 0x00000001450398C0
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0

// 0x000000014510D9E0
void* sub_000000014510D9E0(Object_14510D9E0* pArg1)
{
    if (!sub_00000001450D7AE0(&pArg1->n00))
        sub_00000001450398C0();
    return &((Object_14510D9E0_1*)sub_00000001450D82B0(&pArg1->n00))->n30;
}
