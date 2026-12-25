// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14522A660;
struct Object_14522A660_1;
struct Object_14522A660_2;
struct Object_14522A660_3;
struct Object_14522A660
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_14522A660_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_14522A660_2
{
    void* _unk0x00[3];
};
struct Object_14522A660_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_00000001451A2C20(void*);   // 0x00000001451A2C20
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0
void sub_0000000145222AC0(void*, int);   // 0x0000000145222AC0

// 0x000000014522A660
void* sub_000000014522A660(Object_14522A660* pArg1, unsigned int nArg2)
{
    void* pLocal3;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal3), (Object_143CBF810*)pArg1->p08, (void*)"LocalWebsocketHttpRequestV1::GetParameterValue");
    if ((void*)(unsigned long long)nArg2 >= sub_00000001451A2C20(&((Object_14522A660_1*)sub_00000001451AA4B0(&pArg1->n10))->nB0))
    {
        void* pLocal1 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal3));
        return pLocal1;
    }
    void* pLocal4 = &((Object_14522A660_1*)sub_00000001451AA4B0(&pArg1->n10))->nB0;
    Object_14522A660_2 tLocal5;
    sub_000000014047D8D0(pLocal4, &tLocal5);
    sub_0000000145222AC0(&tLocal5, nArg2);
    void* pLocal2 = c_str(&((Object_14522A660_3*)sub_0000000144A51FF0(&tLocal5))->n28);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal3));
    return pLocal2;
}
