// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A46070;
struct Object_145A46070_1;
struct Object_145A46070_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_145A46070
{
    void* _unk0x00[3];
};

void sub_0000000145A4C9A0(void*);   // 0x0000000145A4C9A0
bool sub_0000000145A4CE60(void*, void*);   // 0x0000000145A4CE60
void* sub_0000000145A4D220(void*);   // 0x0000000145A4D220
void* sub_0000000145A50900(void*, void*);   // 0x0000000145A50900
void* sub_0000000145A50E30(void*, void*);   // 0x0000000145A50E30

// 0x0000000145A46070
void sub_0000000145A46070(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_145A46070 tLocal1;
    void* pLocal2 = sub_0000000145A50900(pArg3, &tLocal1);
    bool bLocal3 = sub_0000000145A4CE60(pArg4, pLocal2);
    sub_0000000145A4C9A0(&tLocal1);
    if (bLocal3)
        return;
    if ((*(Object_145A46070_1**)sub_0000000145A4D220(pArg4))->n2C != nArg5)
        return;
    void* pLocal4 = pArg1;
    sub_0000000145A50E30(pLocal4, *(void**)sub_0000000145A4D220(pArg4));
}
