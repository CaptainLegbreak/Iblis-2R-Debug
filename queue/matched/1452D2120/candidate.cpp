// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452D2120;
struct Object_1452D2120_1;
struct Object_1452D2120_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0xD8];
    int nE8;                                // 0xE8
    char _unk0xEC[0xC];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x67];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x3F];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x28];
    void* p1D0;                             // 0x1D0
    unsigned char n1D8;                     // 0x1D8
};
struct Object_1452D2120
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001415A58A0(void*);   // 0x00000001415A58A0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
bool sub_00000001452D23B0(void*, int, void*, void*, void*);   // 0x00000001452D23B0
void sub_00000001452D2820(void*);   // 0x00000001452D2820
void* sub_00000001452DBAD0(void*, void*);   // 0x00000001452DBAD0
bool sub_00000001452DBBA0(void*, void*);   // 0x00000001452DBBA0
void* sub_00000001452DC2D0(void*);   // 0x00000001452DC2D0
void* sub_00000001452DC370(void*);   // 0x00000001452DC370
void* sub_00000001452E1560(void*, void*);   // 0x00000001452E1560
void* sub_00000001452E20B0(void*, void*);   // 0x00000001452E20B0
void* sub_00000001452E5AC0(void*);   // 0x00000001452E5AC0
void* sub_00000001452E5B30(void*);   // 0x00000001452E5B30
void* sub_00000001452E5C10(void*);   // 0x00000001452E5C10
void* sub_00000001452E5C30(void*);   // 0x00000001452E5C30

// 0x00000001452D2120
void sub_00000001452D2120(Object_1452D2120_1* pArg1, int nArg2, void* pArg3)
{
    Object_1452D2120 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p08, (void*)"PingClientImpl::OnQueryRequestSuccess");
    sub_00000001452DBAD0(&pArg1->nF8, pArg3);
    pArg1->nE8 = nArg2;
    void* pLocal2 = (void*)sub_0000000143794CB0();
    unsigned char nLocal3 = 0;
    void* pLocal4 = sub_00000001452E5C30(&pArg1->nF8);
    void* pLocal5;
    sub_00000001452E1560(pLocal4, &pLocal5);
    void* pLocal6;
    sub_00000001452E20B0(pLocal4, &pLocal6);
    for (; sub_00000001452DBBA0(&pLocal5, &pLocal6); sub_00000001452DC370(&pLocal5))
    {
        void* pLocal7 = sub_00000001452DC2D0(&pLocal5);
        void* pLocal8 = sub_000000014033DC20(sub_00000001452E5AC0(pLocal7));
        void* pLocal9 = sub_000000014033DC20(sub_00000001452E5C10(pLocal7));
        if (sub_00000001452D23B0(pArg1, nArg2, pLocal9, pLocal8, pLocal2))
            nLocal3 = 1;
    }
    pArg1->p1D0 = nullptr;
    pArg1->p1A0 = pLocal2;
    if (nLocal3)
        sub_00000001452D2820(pArg1);
    void* pLocal10 = sub_00000001415A58A0(&pArg1->n1D8);
    void* pLocal11 = sub_00000001452E5B30(&pArg1->n160);
    LogWrite((char const*)"PingClientImpl", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 461, (char const*)"OnQueryRequestSuccess, total ping targets %lu total workers %lu", pLocal11, pLocal10);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
