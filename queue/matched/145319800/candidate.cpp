// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145319800;
struct Object_145319800_1;
struct Object_145319800_2;
struct Object_145319800_2
{
    char _unk0x00[0x38];
};
struct Object_145319800_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_145319800
{
    char _unk0x00[0x38];
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
void* sub_0000000145317C40(void*, void*);   // 0x0000000145317C40

// 0x0000000145319800
void sub_0000000145319800(Object_145319800_1* pArg1, int nArg2, unsigned short nArg3, int nArg4, unsigned short nArg5)
{
    Object_145319800 tLocal1;
    void* pLocal2 = sub_000000014515E960(&tLocal1, nArg4, nArg5);
    void* pLocal3 = &pArg1->n58;
    Object_145319800_2 tLocal4;
    sub_00000001451945A0(sub_0000000145317C40(pLocal3, sub_000000014515E960(&tLocal4, nArg2, nArg3)), pLocal2);
    sub_0000000145157E50(&tLocal4);
    sub_0000000145157E50(&tLocal1);
}
