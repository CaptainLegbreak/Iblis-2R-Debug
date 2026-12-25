// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_14522A770;
struct Object_14522A770_1;
struct Object_14522A770_2;
struct Object_14522A770_3;
struct Object_14522A770_4;
struct Object_14522A770_5;
struct Object_14522A770_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14522A770_4
{
    void* _unk0x00[3];
};
struct Object_14522A770_3
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14522A770_2
{
    void* _unk0x00[3];
};
struct Object_14522A770_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14522A770
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0

// 0x000000014522A770
void* sub_000000014522A770(Object_14522A770* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"LocalWebsocketHttpRequestV1::GetParameterValue");
    void* pLocal2 = &((Object_14522A770_1*)sub_00000001451AA4B0(&pArg1->n10))->nB0;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_14522A770_2 tLocal5;
    sub_0000000144A52020(pLocal2, &tLocal5, &tLocal3);
    FreeBuffer(tLocal3);
    void* pLocal6 = &((Object_14522A770_3*)sub_00000001451AA4B0(&pArg1->n10))->nB0;
    Object_14522A770_4 tLocal7;
    if (sub_00000001450D73F0(&tLocal5, sub_000000014047E290(pLocal6, &tLocal7)))
    {
        void* pLocal8 = nullptr;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return pLocal8;
    }
    void* pLocal9 = sub_000000014033DC20(&((Object_14522A770_5*)sub_0000000144A51FF0(&tLocal5))->n28);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return pLocal9;
}
