// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14532EEE0)(void*, void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_1451CD7F0;
struct Object_14532EEE0;
struct Object_14532EEE0_1;
struct Object_14532EEE0_2;
struct Object_14532EEE0_3;
struct Object_14532EEE0_4;
struct Object_14532EEE0_5;
struct Object_14532EEE0_5
{
    char _unk0x00[0x28];
};
struct Object_14532EEE0_4
{
    void* _unk0x00[14];
};
struct Object_14532EEE0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_14532EEE0_2
{
    void* _unk0x00[2];
};
struct Object_14532EEE0_1
{
    char _unk0x00[0x10];
    Fn_14532EEE0 p10;                       // 0x10
};
struct Object_14532EEE0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_1451CD7F0* p20;                  // 0x20
    char _unk0x28[0x8];
    Object_14532EEE0_3* p30;                // 0x30
    char _unk0x38[0x8];
    Object_14532EEE0_1* p40;                // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1451CD7F0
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
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual bool Slot17();
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void Trap();   // 0x00000001450398C0
void sub_00000001451CD7F0(Object_1451CD7F0*, void*, void*);   // 0x00000001451CD7F0
void* sub_000000014532F8F0(void*, void*);   // 0x000000014532F8F0
void* sub_00000001453304F0(void*);   // 0x00000001453304F0
void* sub_00000001453307B0(void*, void*, void*, void*, void*, void*);   // 0x00000001453307B0
void sub_0000000145331280(void*);   // 0x0000000145331280
void* sub_0000000145331370(void*);   // 0x0000000145331370
void* sub_0000000145332AD0(void*, void*);   // 0x0000000145332AD0
void sub_0000000145332DC0(void*, int);   // 0x0000000145332DC0
void* sub_0000000145332EB0(void*, void*);   // 0x0000000145332EB0
void* sub_0000000145333010(void*, void*);   // 0x0000000145333010

// 0x000000014532EEE0
void sub_000000014532EEE0(Object_14532EEE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, (void*)"IgrGuestAccountV1Impl::CreateAccountAsync");
    if (!pArg3 || !pArg5 || !pArg4)
    {
        void* pLocal2 = &pArg1->p40;
        Fn_14532EEE0 pLocal3 = pArg1->p40->p10;
        void* pLocal4 = sub_0000000143C60060(3, 27);
        void* pLocal5 = pArg2;
        pLocal3(pLocal2, pLocal5, pLocal4, (void*)"[INTERNAL] Bad Request");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)pArg5, (unsigned long long)sub_0000000140335370(&nLocal7));
    if (sub_00000001403975D0(&tLocal6))
    {
        void* pLocal8 = &pArg1->p40;
        Fn_14532EEE0 pLocal9 = pArg1->p40->p10;
        void* pLocal10 = sub_0000000143C60060(3, 27);
        void* pLocal11 = pArg2;
        pLocal9(pLocal8, pLocal11, pLocal10, (void*)"[INTERNAL] Empty GUID");
        FreeBuffer(tLocal6);
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)pArg4, (unsigned long long)sub_0000000140335370(&nLocal13));
    if (sub_00000001403975D0(&tLocal12))
    {
        void* pLocal14 = &pArg1->p40;
        Fn_14532EEE0 pLocal15 = pArg1->p40->p10;
        void* pLocal16 = sub_0000000143C60060(3, 27);
        void* pLocal17 = pArg2;
        pLocal15(pLocal14, pLocal17, pLocal16, (void*)"[INTERNAL] Empty Program ID");
        FreeBuffer(tLocal12);
        FreeBuffer(tLocal6);
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (pArg1->n78)
    {
        void* pLocal18 = &pArg1->p40;
        Fn_14532EEE0 pLocal19 = pArg1->p40->p10;
        void* pLocal20 = sub_0000000143C60060(5, 14);
        void* pLocal21 = pArg2;
        pLocal19(pLocal18, pLocal21, pLocal20, (void*)"[INTERNAL] Pending Request");
        FreeBuffer(tLocal12);
        FreeBuffer(tLocal6);
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (pArg1->p20->Slot17())
        Trap();
    Object_14532EEE0_2 tLocal22;
    sub_00000001453304F0(&tLocal22);
    void* pLocal23 = sub_0000000145331370(&tLocal22);
    sub_0000000145333010(pLocal23, pArg4);
    void* pLocal24 = sub_0000000145331370(&tLocal22);
    Buffer tLocal25;
    void* pLocal26 = sub_0000000142A16D80(&tLocal25, sub_0000000142A16CE0());
    sub_0000000145332EB0(pLocal24, pLocal26);
    FreeBuffer(tLocal25);
    void* pLocal27 = sub_0000000145331370(&tLocal22);
    sub_0000000145332DC0(pLocal27, 0x10000);
    void* pLocal28 = sub_0000000145331370(&tLocal22);
    void* pLocal29 = pArg1->p30->Slot2();
    sub_0000000145332AD0(pLocal28, pLocal29);
    pArg1->n78 = 1;
    Object_1451CD7F0* pLocal30 = pArg1->p20;
    Object_14532EEE0_4 tLocal31;
    Object_14532EEE0_4* pLocal32 = &tLocal31;
    Object_14532EEE0_5 tLocal33;
    sub_000000014532F8F0(&tLocal33, sub_00000001453307B0(pLocal32, &tLocal6, &tLocal12, pArg1, &tLocal22, &pArg2));
    Buffer tLocal34;
    unsigned char nLocal35;
    sub_00000001403353E0(&tLocal34, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal35));
    sub_00000001451CD7F0(pLocal30, &tLocal34, &tLocal33);
    FreeBuffer(tLocal34);
    sub_0000000140C8B890(&tLocal33);
    sub_0000000145331280(&tLocal22);
    FreeBuffer(tLocal12);
    FreeBuffer(tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
