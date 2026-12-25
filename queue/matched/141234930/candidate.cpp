// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141234930;
struct Object_141234930_1;
struct Object_141234930_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_141234930
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141077BA0(void*);   // 0x0000000141077BA0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014107C9D0(void*, void*);   // 0x000000014107C9D0
void* sub_0000000141243E00(void*);   // 0x0000000141243E00
void* sub_0000000141244630(void*);   // 0x0000000141244630

// 0x0000000141234930
void* sub_0000000141234930(Object_141234930* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n48;
    Object_141234930_1 tLocal2;
    tLocal2.p00 = *(void**)sub_0000000141244630(pArg3);
    tLocal2.p08 = *(void**)sub_0000000141243E00(pArg4);
    sub_000000014107C9D0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141077BA0(&pArg1->n48);
}
