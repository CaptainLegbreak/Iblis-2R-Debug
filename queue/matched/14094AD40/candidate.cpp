// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094AD40;
struct Object_14094AD40_1;
struct Object_14094AD40_2;
struct Object_14094AD40_3;
struct Object_14094AD40_3
{
    void* _unk0x00[2];
};
struct Object_14094AD40_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14094AD40_1
{
    void* _unk0x00[2];
};
struct Object_14094AD40
{
    void* _unk0x00[2];
};

void* sub_0000000140426BE0(void*, void*);   // 0x0000000140426BE0
int sub_0000000140956860(void*, void*);   // 0x0000000140956860

// 0x000000014094AD40
bool sub_000000014094AD40(Object_14094AD40_2* pArg1, Object_14094AD40_3* pArg2)
{
    Object_14094AD40 tLocal1;
    Object_14094AD40* pLocal2 = &tLocal1;
    Object_14094AD40_1 tLocal3;
    tLocal3 = *(Object_14094AD40_1*)sub_0000000140426BE0(pLocal2, &pArg1->n00);
    Object_14094AD40_3 tLocal4;
    tLocal4 = *pArg2;
    Object_14094AD40_1 tLocal5;
    tLocal5 = tLocal3;
    Object_14094AD40_3 tLocal6;
    tLocal6 = tLocal4;
    return !sub_0000000140956860(&tLocal6, &tLocal5);
}
