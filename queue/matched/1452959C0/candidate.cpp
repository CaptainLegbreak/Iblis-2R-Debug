// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452959C0)(void*, void*, void*, void*);
struct Buffer;
struct Object;
struct Object_143CBFE50;
struct Object_1452959C0;
struct Object_1452959C0_1;
struct Object_1452959C0_2;
struct Object_1452959C0_3;
struct Object_1452986A0_Arg2;
struct Object_1452986A0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1452959C0_3
{
    void* _unk0x00[2];
};
struct Object_1452959C0_2
{
    void* _unk0x00[5];
};
struct Object_1452959C0_1
{
    char _unk0x00[0x8];
    Fn_1452959C0 p08;                       // 0x08
};
struct Object_1452959C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    Object_1452959C0_1* p20;                // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                      // 0x58
};
struct Object
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452967F0(void*, void*, void*, unsigned char, void*);   // 0x00000001452967F0
void* sub_00000001452986A0(void*, Object_1452986A0_Arg2);   // 0x00000001452986A0
void* sub_000000014529C550(void*, void*, void*);   // 0x000000014529C550

// 0x00000001452959C0
void sub_00000001452959C0(Object_1452959C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"AppAgentV1Impl::GetInstalledLocales");
    if (pArg1->n58)
    {
        void* pLocal2 = &pArg1->p20;
        Fn_1452959C0 pLocal3 = pArg1->p20->p08;
        void* pLocal4 = sub_0000000143C60060(5, 14);
        void* pLocal5 = pArg2;
        pLocal3(pLocal2, pLocal5, pLocal4, (void*)"[INTERNAL] Pending request");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!pArg3)
    {
        void* pLocal6 = &pArg1->p20;
        Fn_1452959C0 pLocal7 = pArg1->p20->p08;
        void* pLocal8 = sub_0000000143C60060(5, 7);
        void* pLocal9 = pArg2;
        pLocal7(pLocal6, pLocal9, pLocal8, (void*)"[INTERNAL] Invalid agent uid");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"/game/", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001403FEA90(&tLocal10, pArg3);
    pArg1->n58 = 1;
    Object_1452959C0_2 tLocal12;
    Object_1452959C0_2* pLocal13 = &tLocal12;
    Object_1452959C0_3 tLocal14;
    void* pLocal15 = sub_00000001452986A0(pLocal13, *(Object_1452986A0_Arg2*)sub_000000014529C550(&tLocal14, pArg1, &pArg2));
    Object tLocal16;
    Object* pLocal17 = &tLocal16;
    Object* pLocal18 = sub_0000000140600F20(pLocal17);
    sub_00000001452967F0(pArg1, &tLocal10, pLocal18, 1, pLocal15);
    FreeBuffer(tLocal10);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
