// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_14521DD10;
struct Object_14521DD10_1;
struct Object_14521DD10_2;
struct Object_14521DD10_3;
struct Object_14521DD10_4;
struct Object_14521DD10_5;
struct Object_14521DD10_5
{
    char _unk0x00[0x28];
};
struct Object_14521DD10_4
{
    void* _unk0x00[2];
};
struct Object_14521DD10_3
{
    void* _unk0x00[2];
};
struct Object_14521DD10_2
{
    void* _unk0x00[3];
};
struct Object_14521DD10_1
{
    void* _unk0x00[3];
};
struct Object_14521DD10
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x267];
    unsigned char n308;                     // 0x308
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
void sub_000000014500F570(void*);   // 0x000000014500F570
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000145186E10(void*, void*, void*);   // 0x0000000145186E10
void* sub_0000000145220150(void*, void*);   // 0x0000000145220150
void* sub_0000000145223F70(void*, void*, void*);   // 0x0000000145223F70
bool sub_0000000145225E70(void*, void*);   // 0x0000000145225E70
void* sub_00000001452262C0(void*, void*);   // 0x00000001452262C0
void* sub_000000014522CE60(void*, void*);   // 0x000000014522CE60
void* sub_000000014522E880(void*, void*, void*);   // 0x000000014522E880

// 0x000000014521DD10
void sub_000000014521DD10(Object_14521DD10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::RegisterUrlHandler");
    if (!pArg3)
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n308;
    Object_14521DD10_1 tLocal3;
    void* pLocal4 = sub_000000014522E880(pLocal2, &tLocal3, &pArg2);
    void* pLocal5 = &pArg1->n308;
    Object_14521DD10_2 tLocal6;
    void* pLocal7 = sub_000000014522CE60(pLocal5, &tLocal6);
    if (!sub_0000000145225E70(pLocal4, pLocal7))
        Trap();
    void* pLocal8 = &pArg1->nA0;
    Object_14521DD10_3 tLocal9;
    Object_14521DD10_4 tLocal10;
    tLocal10 = *(Object_14521DD10_4*)sub_0000000145223F70(&tLocal9, pArg1, &pArg2);
    Object_14521DD10_5 tLocal11;
    sub_0000000145220150(&tLocal11, &tLocal10);
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal13));
    int nLocal14 = sub_0000000145186E10(pLocal8, &tLocal12, &tLocal11);
    FreeBuffer(tLocal12);
    sub_000000014500F570(&tLocal11);
    void* pLocal15 = &pArg1->n308;
    *(int*)sub_00000001452262C0(pLocal15, &pArg2) = nLocal14;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
