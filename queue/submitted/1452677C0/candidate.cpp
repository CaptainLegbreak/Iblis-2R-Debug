// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1452677C0)(void*, void*, void*);
struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_143CBFE50;
struct Object_1452677C0;
struct Object_1452677C0_1;
struct Object_1452677C0_1
{
    char _unk0x00[0x8];
    Fn_1452677C0 p08;                       // 0x08
};
struct Object_1452677C0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    Object_1452677C0_1** p28;               // 0x28
    char _unk0x30[0x38];
    unsigned char n68;                      // 0x68
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void Trap();   // 0x00000001450398C0

// 0x00000001452677C0
unsigned char sub_00000001452677C0(Object_1452677C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"SettingsV1Impl::Set");
    if (!pArg2 || !pArg3)
    {
        if (0 != 1)
            Trap();
        unsigned char nLocal2 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return nLocal2;
    }
    Object_1452677C0_1** pLocal3 = pArg1->p28;
    Fn_1452677C0 pLocal4 = (*pArg1->p28)->p08;
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal6));
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal8));
    bool bLocal9 = pLocal4(pLocal3, &tLocal7, &tLocal5);
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal5);
    if (bLocal9)
    {
        unsigned char nLocal10 = 1;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return nLocal10;
    }
    Object_143C62DC0* pLocal11 = (Object_143C62DC0*)(&pArg1->n68);
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal13));
    sub_0000000140387B90((LootFilterString*)sub_0000000143C62DC0(pLocal11, &tLocal12), pArg3);
    FreeBuffer(tLocal12);
    unsigned char nLocal14 = 0;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return nLocal14;
}
