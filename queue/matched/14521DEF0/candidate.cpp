// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145186EC0;
struct Object_14521DEF0;
struct Object_14521DEF0_1;
struct Object_14521DEF0_2;
struct Object_14521DEF0_3;
struct Object_14521DEF0_4;
struct Object_14522DE40_Arg3;
struct Object_14522DE40_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14521DEF0_4
{
    void* _unk0x00[3];
};
struct Object_14521DEF0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_14521DEF0_2
{
    void* _unk0x00[3];
};
struct Object_14521DEF0_1
{
    void* _unk0x00[3];
};
struct Object_14521DEF0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x267];
    unsigned char n308;                     // 0x308
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
int sub_0000000145186EC0(Object_145186EC0*, int);   // 0x0000000145186EC0
bool sub_0000000145225E70(void*, void*);   // 0x0000000145225E70
void* sub_0000000145226480(void*);   // 0x0000000145226480
void* sub_000000014522CE60(void*, void*);   // 0x000000014522CE60
void* sub_000000014522DE40(void*, void*, Object_14522DE40_Arg3);   // 0x000000014522DE40
void* sub_000000014522E880(void*, void*, void*);   // 0x000000014522E880

// 0x000000014521DEF0
void sub_000000014521DEF0(Object_14521DEF0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::UnregisterUrlHandler");
    void* pLocal2 = &pArg1->n308;
    Object_14521DEF0_1 tLocal3;
    sub_000000014522E880(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n308;
    Object_14521DEF0_2 tLocal5;
    if (sub_0000000145225E70(&tLocal3, sub_000000014522CE60(pLocal4, &tLocal5)))
    {
        if (0 != 1)
            Debug::Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_145186EC0* pLocal6 = (Object_145186EC0*)(&pArg1->nA0);
    sub_0000000145186EC0(pLocal6, ((Object_14521DEF0_3*)sub_0000000145226480(&tLocal3))->n08);
    void* pLocal7 = &pArg1->n308;
    Object_14521DEF0_1 tLocal8;
    tLocal8 = tLocal3;
    Object_14521DEF0_4 tLocal9;
    sub_000000014522DE40(pLocal7, &tLocal9, *(Object_14522DE40_Arg3*)(&tLocal8));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
