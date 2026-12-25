// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_145027280;
struct Object_145027280_1;
struct Object_145027280_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145027280
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149CE82D8[];   // 0x0000000149CE82D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000144FDBA00(void*, void*, void*);   // 0x0000000144FDBA00
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void* sub_0000000145014000(void*, void*);   // 0x0000000145014000
bool sub_0000000145014250(void*);   // 0x0000000145014250
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145027280
void sub_0000000145027280(Object_145027280* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugQueryV1Impl::QueryResponseStart");
    void* pLocal2 = &pArg1->n28;
    Object_145027280_1* pLocal3 = (Object_145027280_1*)sub_0000000145014000(pLocal2, &pArg2);
    if (sub_0000000145014250(&pLocal3->n08))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(info.m_result)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\debug_query_impl.h", 118);
        sub_0000000144FEBC80();
    }
    void* pLocal4 = sub_00000001450149F0(&pLocal3->n08);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000144FDBA00(pLocal4, &tLocal5, g_0000000149CE82D8);
    FreeBuffer(tLocal5);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
