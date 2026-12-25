// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14522A550;
struct Object_14522A550_1;
struct Object_14522A550_2;
struct Object_14522A550
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_14522A550_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_14522A550_2
{
    void* _unk0x00[3];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_00000001451A2C20(void*);   // 0x00000001451A2C20
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0
void sub_0000000145222AC0(void*, int);   // 0x0000000145222AC0

// 0x000000014522A550
void* sub_000000014522A550(Object_14522A550* pArg1, unsigned int nArg2)
{
    void* pLocal3;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal3), (Object_143CBF810*)pArg1->p08, (void*)"LocalWebsocketHttpRequestV1::GetParameterKey");
    if ((void*)(unsigned long long)nArg2 >= sub_00000001451A2C20(&((Object_14522A550_1*)sub_00000001451AA4B0(&pArg1->n10))->nB0))
    {
        void* pLocal1 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal3));
        return pLocal1;
    }
    void* pLocal4 = &((Object_14522A550_1*)sub_00000001451AA4B0(&pArg1->n10))->nB0;
    Object_14522A550_2 tLocal5;
    sub_000000014047D8D0(pLocal4, &tLocal5);
    sub_0000000145222AC0(&tLocal5, nArg2);
    void* pLocal2 = c_str(sub_0000000144A51FF0(&tLocal5));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal3));
    return pLocal2;
}
