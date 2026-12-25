// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_144FCBB50;
struct Object_144FCBB90;
struct Object_14504E6B0;
struct Object_14504E720_1;
struct Object_14504E780;
struct Object_1450270E0;
struct Object_1450270E0_1;
struct Object_1450270E0_2;
struct Object_1450270E0_3;
struct Object_1450270E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
};
struct Object_1450270E0_1
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1450270E0_2
{
    void* _unk0x00[2];
};
struct Object_1450270E0_3
{
    long long _unk0x00[20];
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000144FCBB50(Object_144FCBB50*, void**);   // 0x0000000144FCBB50
void* sub_0000000144FCBB90(Object_144FCBB90*, void**);   // 0x0000000144FCBB90
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
void* sub_0000000145014000(void*, void*);   // 0x0000000145014000
bool sub_0000000145014250(void*);   // 0x0000000145014250
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_000000014504E6B0(Object_14504E6B0*, void*);   // 0x000000014504E6B0
void sub_000000014504E720(Object_14504E720_1*);   // 0x000000014504E720
void sub_000000014504E780(Object_14504E780*);   // 0x000000014504E780

// 0x00000001450270E0
void sub_00000001450270E0(Object_1450270E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p08, (void*)"DebugQueryV1Impl::QueryResponseSendLine");
    void* pLocal2 = &pArg1->n28;
    Object_1450270E0_1* pLocal3 = (Object_1450270E0_1*)sub_0000000145014000(pLocal2, &pArg2);
    if (sub_0000000145014250(&pLocal3->n08))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(info.m_result)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\debug_query_impl.h", 133);
        sub_0000000144FEBC80();
    }
    Object_1450270E0_2 tLocal5;
    void* pLocal4 = &tLocal5;
    Object_1450270E0_3 tLocal6;
    sub_000000014504E6B0((Object_14504E6B0*)(&tLocal6), sub_0000000145007520(pLocal4, &pLocal3->n08));
    ++pLocal3->n00;
    sub_0000000144FCBB90((Object_144FCBB90*)(&tLocal6), (void**)(&pLocal3->n00));
    sub_000000014504E780((Object_14504E780*)(&tLocal6));
    sub_0000000144FCBB50((Object_144FCBB50*)(&tLocal6), &pArg3);
    sub_000000014504E780((Object_14504E780*)(&tLocal6));
    sub_000000014504E720((Object_14504E720_1*)(&tLocal6));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
