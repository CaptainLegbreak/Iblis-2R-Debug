// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC6D00;
struct Object_143FC6D00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                    // 0x2918
};

void sub_0000000143FC6CA0(void*);   // 0x0000000143FC6CA0
void sub_0000000143FC6CC0(void*);   // 0x0000000143FC6CC0

// 0x0000000143FC6D00
void sub_0000000143FC6D00(Object_143FC6D00* pArg1)
{
    sub_0000000143FC6CC0(&pArg1->n2918);
    sub_0000000143FC6CA0(&pArg1->n00);
}
