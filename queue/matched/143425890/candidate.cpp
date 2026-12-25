// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143425890;
struct Object_143425890_1;
struct Object_143425890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9C];
    unsigned char nA5;                      // 0xA5
};
struct Object_143425890
{
    void* _unk0x00[2];
};

void* sub_0000000143426CC0(void*, void*, void*);   // 0x0000000143426CC0
// iblis: differs its result is used here
void* sub_000000014347C970(void*, void*, int, void*);   // 0x000000014347C970

// 0x0000000143425890
void* sub_0000000143425890(Object_143425890_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_143425890 tLocal1;
    sub_0000000143426CC0(&tLocal1, &pArg1->nA5, &pArg1->n08);
    sub_000000014347C970(&tLocal1, pArg2, nArg3, pArg4);
    return pArg2;
}
