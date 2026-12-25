// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14526B980)(void*, void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_14526B980;
struct Object_14526B980_1;
struct Object_14526B980_1
{
    char _unk0x00[0x8];
    Fn_14526B980 p08;                       // 0x08
};
struct Object_14526B980
{
    char _unk0x00[0x8];
    Object_14526B980_1** p08;               // 0x08
    void* p10;                              // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};

// 0x000000014526B980
void sub_000000014526B980(Object_14526B980* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p10, nullptr);
    if (!pArg2 || !pArg3 || !pArg4 || !pArg5)
    {
        if (0 != 1)
            Debug::Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_14526B980_1** pLocal2 = pArg1->p08;
    Fn_14526B980 pLocal3 = (*pArg1->p08)->p08;
    Buffer tLocal4;
    unsigned char nLocal5;
    void* pLocal6 = sub_00000001403840C0(&tLocal4, pArg4, pArg5, sub_0000000140335370(&nLocal5));
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal8));
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal10));
    pLocal3(pLocal2, &tLocal9, &tLocal7, pLocal6);
    FreeBuffer(tLocal9);
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
