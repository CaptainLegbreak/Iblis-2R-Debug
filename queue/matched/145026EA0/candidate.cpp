// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_145026EA0;
struct Object_145026EA0_1;
struct Object_145026EA0_2;
struct Object_145026EA0
{
    void* _unk0x00[2];
};
struct Object_145026EA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xE7];
    void* pF0;                          // 0xF0
    char _unk0xF8[0x90];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0xF];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0xF];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_145026EA0_2
{
    long long _unk0x00[125];
};
struct Interface_145026EA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_00000001450F3070(void*, void*);   // 0x00000001450F3070

// 0x0000000145026EA0
void sub_0000000145026EA0(Object_145026EA0_1* pArg1, unsigned int nArg2)
{
    Object_145026EA0 tLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&tLocal1), (Object_143CBF810*)(&pArg1->n08), 0);
    if (!pArg1->n188)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!m_processing)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 287);
        sub_0000000144FEBC80();
    }
    sub_00000001450DFCE0(&pArg1->n190);
    pArg1->n188 = 1;
    void* pLocal2 = sub_0000000145039BB0();
    void* pLocal3 = pLocal2;
    void* pLocal4 = &((Object_145026EA0_2*)pLocal2)[nArg2];
    while (((Interface_145026EA0*)pArg1->pF0)->vf5() && (long long)pLocal2 < (long long)pLocal4)
    {
        sub_00000001450DFCE0(&pArg1->n1A0);
        pLocal2 = sub_0000000145039BB0();
    }
    int nLocal5 = (int)((long long)((char*)pLocal2 - (char*)pLocal3) / 1000);
    sub_00000001450F3070(&pArg1->n1B0, &nLocal5);
    pArg1->n188 = 0;
    if (sub_000000014067AF40(&pArg1->n1C0))
    {
        sub_000000014038C0B0(&pArg1->n1C0);
    }
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
