// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14532D140;
struct Object_14532D140_1;
struct Object_14532D140_2;
struct Object_14532D140_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_14532D140_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xE7];
    Object_14532D140_2* pF0;                // 0xF0
    char _unk0xF8[0x90];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                     // 0x190
    char _unk0x191[0xF];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0xF];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_14532D140
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_00000001450F3070(void*, void*);   // 0x00000001450F3070

// 0x000000014532D140
void sub_000000014532D140(Object_14532D140_1* pArg1, int nArg2)
{
    Object_14532D140 tLocal1;
    sub_0000000143CBF810(&tLocal1, &pArg1->n08, nullptr);
    if (!pArg1->n188)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!m_processing)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 155);
        sub_0000000144FEBC80();
    }
    sub_00000001450DFCE0(&pArg1->n190);
    pArg1->n188 = 1;
    unsigned int nLocal2 = sub_0000000145039C00();
    unsigned int nLocal3 = nLocal2;
    unsigned int nLocal4 = nLocal2 + nArg2;
    while (pArg1->pF0->Slot5() && nLocal2 < nLocal4)
    {
        sub_00000001450DFCE0(&pArg1->n1A0);
        nLocal2 = sub_0000000145039C00();
    }
    int nLocal5 = nLocal2 - nLocal3;
    sub_00000001450F3070(&pArg1->n1B0, &nLocal5);
    pArg1->n188 = 0;
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
