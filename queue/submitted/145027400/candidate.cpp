// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145027400)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_145027400;
struct Object_145027400_1;
struct Object_145027400_2;
struct Object_145027400_3;
struct Object_145027400_4;
struct Object_145027400_4
{
    void* _unk0x00[2];
};
struct Object_145027400_3
{
    void* _unk0x00[2];
};
struct Object_145027400_2
{
    void* _unk0x00[5];
};
struct Object_145027400_1
{
    char _unk0x00[0x8];
    Fn_145027400 p08;                       // 0x08
};
struct Object_145027400
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_145027400_1** p10;               // 0x10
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
void* sub_0000000144FC7590(void*, void*);   // 0x0000000144FC7590
void* sub_0000000144FFCCD0(void*, void*, void*);   // 0x0000000144FFCCD0

// 0x0000000145027400
unsigned char sub_0000000145027400(Object_145027400* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugQueryV1Impl::Register");
    Object_145027400_1** pLocal2 = pArg1->p10;
    Fn_145027400 pLocal3 = (*pArg1->p10)->p08;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"query", (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)pArg4, (unsigned long long)sub_0000000140335370(&nLocal7));
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal9));
    Object_145027400_2 tLocal10;
    Object_145027400_2* pLocal11 = &tLocal10;
    Object_145027400_3 tLocal12;
    Object_145027400_4 tLocal13;
    tLocal13 = *(Object_145027400_4*)sub_0000000144FFCCD0(&tLocal12, pArg1, &pArg2);
    void* pLocal14 = sub_0000000144FC7590(pLocal11, &tLocal13);
    pLocal3(pLocal2, pLocal14, &tLocal8, &tLocal6, &tLocal4);
    FreeBuffer(tLocal8);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    unsigned char nLocal15 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return nLocal15;
}
