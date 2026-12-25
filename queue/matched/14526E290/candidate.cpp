// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14526E290)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_14526E290;
struct Object_14526E290_1;
struct Object_14526E290_2;
struct Object_14526E290_3;
struct Object_14526E290_4;
struct Object_14526E290_5;
struct Object_14526E290_6;
struct Object_14526E290_6
{
    void* _unk0x00[2];
};
struct Object_14526E290_5
{
    void* _unk0x00[7];
};
struct Object_14526E290_4
{
    void* _unk0x00[2];
};
struct Object_14526E290_3
{
    void* _unk0x00[5];
};
struct Object_14526E290_2
{
    char _unk0x00[0x10];
    Fn_14526E290 p10;                       // 0x10
};
struct Object_14526E290_1
{
    void* _unk0x00[2];
};
struct Object_14526E290
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14526E290_2** p10;               // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493B4137[];   // 0x00000001493B4137
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_000000014515E5B0(void*, void*);   // 0x000000014515E5B0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_000000014518B970(void*, void*, void*);   // 0x000000014518B970
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_000000014526E9A0(void*, void*);   // 0x000000014526E9A0
void* sub_000000014526F0D0(void*, void*);   // 0x000000014526F0D0
void sub_000000014526F770(void*);   // 0x000000014526F770

// 0x000000014526E290
void sub_000000014526E290(Object_14526E290* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugTlsSocketV1Impl::Connect");
    Object_14526E290_1 tLocal2;
    sub_000000014526E9A0(&pArg1->n50, sub_000000014526F0D0(&tLocal2, &pArg1->n18));
    sub_000000014526F770(&tLocal2);
    Object_14526E290_2** pLocal3 = pArg1->p10;
    Fn_14526E290 pLocal4 = (*pArg1->p10)->p10;
    Object_14526E290_3 tLocal5;
    Object_14526E290_3* pLocal6 = &tLocal5;
    unsigned char nLocal7;
    void* pLocal8 = sub_00000001403353E0(pLocal6, (void const*)g_00000001493B4137, (unsigned long long)sub_0000000140335370(&nLocal7));
    Object_14526E290_4 tLocal9;
    Object_14526E290_4* pLocal10 = &tLocal9;
    void* pLocal11 = sub_000000014518B970(pLocal10, &pArg1->n50, nullptr);
    Object_14526E290_5 tLocal12;
    Object_14526E290_5* pLocal13 = &tLocal12;
    Buffer tLocal14;
    unsigned char nLocal15;
    sub_00000001403353E0(&tLocal14, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal15));
    void* pLocal16 = sub_000000014515E5B0(pLocal13, &tLocal14);
    Object_14526E290_6 tLocal17;
    sub_00000001451941D0(&pArg1->n60, pLocal4(pLocal3, &tLocal17, pLocal16, pLocal11, pLocal8));
    sub_000000014517B5E0(&tLocal17);
    FreeBuffer(tLocal14);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
