// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143068D70;
struct Object_143068D70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};

float sub_00000001412C57C0(void*);   // 0x00000001412C57C0
void sub_000000014306DF50(void*);   // 0x000000014306DF50
void sub_000000014306FC00(void*);   // 0x000000014306FC00

// 0x0000000143068D70
float sub_0000000143068D70(Object_143068D70* pArg1)
{
    sub_000000014306FC00(&pArg1->n40);
    sub_000000014306DF50(&pArg1->n40);
    return sub_00000001412C57C0(&pArg1->n10);
}
