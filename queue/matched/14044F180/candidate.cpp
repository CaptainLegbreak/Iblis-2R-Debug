// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14044F180;
struct Object_14044F180
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};

void sub_00000001404461E0(void*);   // 0x00000001404461E0
void* sub_00000001404463D0(void*, void*);   // 0x00000001404463D0

// 0x000000014044F180
void sub_000000014044F180(Object_14044F180* pArg1, void* pArg2)
{
    sub_00000001404463D0(&pArg1->n140, pArg2);
    sub_00000001404461E0(pArg2);
}
