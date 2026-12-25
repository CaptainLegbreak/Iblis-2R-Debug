// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9CBE0;
struct Object_142C9CBE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                      // 0x98
};

float sub_000000014033A5D0(void*);   // 0x000000014033A5D0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0

// 0x0000000142C9CBE0
float sub_0000000142C9CBE0(Object_142C9CBE0* pArg1)
{
    sub_0000000141066CA0(&pArg1->n98);
    return sub_000000014033A5D0(&pArg1->n00);
}
