// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A47E70;
struct Object_142A481A0;
struct Object_143EDED40;
struct Object_143EDED40_1;
struct Object_143EDED40_10;
struct Object_143EDED40_2;
struct Object_143EDED40_3;
struct Object_143EDED40_4;
struct Object_143EDED40_5;
struct Object_143EDED40_6;
struct Object_143EDED40_7;
struct Object_143EDED40_8;
struct Object_143EDED40_9;
struct Object_143EDED40_10
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDED40_9
{
    char _unk0x00[0x90];
    Object_142A47E70* p90;                  // 0x90
};
struct Object_143EDED40_8
{
    char _unk0x00[0x90];
    Object_142A481A0* p90;                  // 0x90
};
struct Object_143EDED40_7
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDED40_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
};
struct Object_143EDED40_5
{
    char _unk0x00[0x90];
    Object_143EDED40_4* p90;                // 0x90
};
struct Object_143EDED40_4
{
    virtual bool Slot0();
};
struct Object_143EDED40_3
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDED40_2
{
    char _unk0x00[0x8];
};
struct Object_143EDED40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void* Slot11();
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
};
struct Object_143EDED40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Object_142A481A0
{
    void* sub_0000000142A481A0();   // 0x0000000142A481A0
};

extern char g_00000001489B3460[];   // 0x00000001489B3460
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
void sub_0000000140C59920(void*, void*);   // 0x0000000140C59920
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
bool sub_0000000143EE0930(void*, void*);   // 0x0000000143EE0930
void* sub_0000000143EE29F0(void*);   // 0x0000000143EE29F0
void* sub_0000000143EE2B60(void*);   // 0x0000000143EE2B60
void sub_0000000143EE3050(void*);   // 0x0000000143EE3050
void* sub_0000000143EE31F0(void*, void*);   // 0x0000000143EE31F0
void* sub_0000000143EE32A0(void*, void*);   // 0x0000000143EE32A0
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
bool sub_0000000143EE4EE0(void*);   // 0x0000000143EE4EE0
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00

// 0x0000000143EDED40
void* sub_0000000143EDED40(Object_143EDED40* pArg1, Object_143EDED40_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489B3460;
    sub_0000000143EE29F0(&pArg1->n10);
    void* pLocal1 = &pArg2->n180;
    Object_143EDED40_2* pLocal2 = (Object_143EDED40_2*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDED40_2* pLocal3 = (Object_143EDED40_2*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDED40_2* pLocal4 = pLocal2;
        if (sub_0000000143EE0930(pLocal4, nullptr))
            continue;
        if (!((Object_143EDED40_3*)sub_0000000143EE3470(pLocal4))->p90)
            continue;
        Object_143EDED40_4* pLocal5 = ((Object_143EDED40_5*)sub_0000000143EE3470(pLocal4))->p90;
        if (!pLocal5->Slot0())
            continue;
        Object_143EDED40_6 tLocal6;
        sub_0000000143EE2B60(&tLocal6);
        if (sub_0000000143EE4EE0(((Object_143EDED40_7*)sub_0000000143EE3470(pLocal4))->p90))
        {
            void* pLocal7 = (((Object_143EDED40_8*)sub_0000000143EE3470(pLocal4))->p90)->sub_0000000142A481A0();
            sub_0000000140C59920(&tLocal6.n08, &pLocal7);
        }
        else
        {
            int nLocal8 = sub_0000000142A47E70(((Object_143EDED40_9*)sub_0000000143EE3470(pLocal4))->p90);
            sub_00000001406A28F0(&tLocal6, &nLocal8);
        }
        void* pLocal9 = &pArg1->n10;
        sub_0000000143EE31F0(sub_0000000143EE32A0(pLocal9, &((Object_143EDED40_10*)sub_0000000143EE3470(pLocal4))->n98), &tLocal6);
        sub_0000000143EE3050(&tLocal6);
    }
    return pArg1;
}
