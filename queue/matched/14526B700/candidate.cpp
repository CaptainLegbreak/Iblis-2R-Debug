// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14526B700)(void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_14526B700;
struct Object_14526B700
{
    char _unk0x00[0x8];
    Fn_14526B700** p08;                     // 0x08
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
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001450398C0();   // 0x00000001450398C0

// 0x000000014526B700
void sub_000000014526B700(Object_14526B700* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p10, nullptr);
    if (!pArg2 || !pArg3)
    {
        if (0 != 1)
            sub_00000001450398C0();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Fn_14526B700** pLocal2 = pArg1->p08;
    Fn_14526B700 pLocal3 = **pArg1->p08;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal7));
    pLocal3(pLocal2, &tLocal6, &tLocal4);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
