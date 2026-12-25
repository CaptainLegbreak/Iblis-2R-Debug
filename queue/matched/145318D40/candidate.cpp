// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145318D40;
struct Object_145318D40_1;
struct Object_145318D40_2;
struct Object_145318D40_2
{
    char _unk0x00[0x38];
};
struct Object_145318D40_1
{
    char _unk0x00[0x10];
    Object_145318D40* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_145318D40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
void* sub_00000001453180A0(void*, void*);   // 0x00000001453180A0

// 0x0000000145318D40
void* sub_0000000145318D40(Object_145318D40_1* pArg1, int nArg2, unsigned short nArg3)
{
    Object_145318D40* pLocal1 = (Object_145318D40*)(&pArg1->p10->n01);
    pArg1->p10 = pLocal1;
    Object_145318D40* pLocal2 = pLocal1;
    Object_145318D40_2 tLocal3;
    void* pLocal4 = sub_000000014515E960(&tLocal3, nArg2, nArg3);
    void* pLocal5 = &pArg1->n18;
    sub_00000001451945A0(sub_00000001453180A0(pLocal5, &pLocal2), pLocal4);
    sub_0000000145157E50(&tLocal3);
    return pLocal2;
}
