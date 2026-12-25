// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141058B50;
struct Object_141058B50_1;
struct Object_141058B50_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141058B50
{
    void* _unk0x00[2];
};

void* sub_0000000141077BA0(void*);   // 0x0000000141077BA0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014107C9D0(void*, void*);   // 0x000000014107C9D0

// 0x0000000141058B50
void* sub_0000000141058B50(Object_141058B50_1* pArg1, int nArg2)
{
    Object_141058B50 tLocal1 = {};
    void* pLocal2 = &pArg1->n48;
    sub_000000014107C9D0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141077BA0(&pArg1->n48);
}
