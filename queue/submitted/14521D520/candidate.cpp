// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_14521D520;
struct Object_14521D520_1;
struct Object_14521D520_2;
struct Object_14521D520_2
{
    char _unk0x00[0x28];
};
struct Object_14521D520_1
{
    char _unk0x00[0x28];
};
struct Object_14521D520
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x21F];
    unsigned char n2C0;                     // 0x2C0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014500F600(void*);   // 0x000000014500F600
void sub_0000000145186520(void*, void*, unsigned short, void*);   // 0x0000000145186520
void sub_0000000145186720(void*, void*, unsigned short, void*);   // 0x0000000145186720
void* sub_000000014521FE10(void*, void*);   // 0x000000014521FE10
void* sub_000000014521FF20(void*, void*);   // 0x000000014521FF20
void* sub_0000000145223EE0(void*, void*);   // 0x0000000145223EE0
void* sub_0000000145223F10(void*, void*);   // 0x0000000145223F10

// 0x000000014521D520
void sub_000000014521D520(Object_14521D520* pArg1, unsigned short nArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::Bind");
    if (pArg1->n2C0)
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->nA0;
    Object_14521D520_1 tLocal3;
    void* pLocal4;
    sub_000000014521FF20(&tLocal3, *(void**)sub_0000000145223F10(&pLocal4, pArg1));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"127.0.0.1", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000145186520(pLocal2, &tLocal5, nArg2, &tLocal3);
    FreeBuffer(tLocal5);
    sub_000000014500F600(&tLocal3);
    void* pLocal7 = &pArg1->nA0;
    Object_14521D520_2 tLocal8;
    void* pLocal9;
    sub_000000014521FE10(&tLocal8, *(void**)sub_0000000145223EE0(&pLocal9, pArg1));
    int nLocal10;
    if (nArg2)
        nLocal10 = nArg2 + 1;
    else
        nLocal10 = 0;
    Buffer tLocal11;
    unsigned char nLocal12;
    sub_00000001403353E0(&tLocal11, (void const*)"127.0.0.1", (unsigned long long)sub_0000000140335370(&nLocal12));
    sub_0000000145186720(pLocal7, &tLocal11, (unsigned short)nLocal10, &tLocal8);
    FreeBuffer(tLocal11);
    sub_000000014500F600(&tLocal8);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
