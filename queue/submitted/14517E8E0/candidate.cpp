// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14517A7F0;
struct Object_14517E8E0;
struct Object_14517E8E0_1;
struct Object_14517E8E0_2;
struct Object_14517E8E0_3;
struct Object_14517E8E0_4;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_145176930
{
    Value_145176930(void*);   // 0x0000000145176930
    ~Value_145176930();   // 0x00000001404461E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14517E8E0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x28];
    unsigned char nB1;                  // 0xB1
    char _unk0xB2[0x6];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xFF];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x7];
    void* p1C0;                         // 0x1C0
    unsigned char n1C8;                 // 0x1C8
};
struct Object_14517E8E0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_14517E8E0_2
{
    long long _unk0x00[5];
};
struct Object_14517E8E0_3
{
    void* p00;                          // 0x00
};
struct Object_14517E8E0_4
{
    void* _unk0x00[2];
};
struct Interface_14517E8E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, int);
};
struct Interface_14517E8E0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
};
struct Interface_14517E8E0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(const Value_1403353E0&, int, const Value_145176930&);
};

extern void* g_0000000149CED5A0;   // 0x0000000149CED5A0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_00000001451773D0(void*, void*);   // 0x00000001451773D0
void* sub_0000000145179290(void*);   // 0x0000000145179290
void* sub_00000001451796C0(void*, void*);   // 0x00000001451796C0
void* sub_0000000145179930(void*, void*, void*);   // 0x0000000145179930
void* sub_000000014517A7F0(Object_14517A7F0*);   // 0x000000014517A7F0
void sub_000000014517AD00(void*);   // 0x000000014517AD00
void sub_000000014517B6C0(void*);   // 0x000000014517B6C0
void sub_000000014517B760(void*);   // 0x000000014517B760
void sub_000000014517BCA0(void*, void*);   // 0x000000014517BCA0
void* sub_000000014517BF90(void*);   // 0x000000014517BF90
void* sub_000000014517BFF0(void*);   // 0x000000014517BFF0

// 0x000000014517E8E0
bool sub_000000014517E8E0(Object_14517E8E0* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n1C8);
    if (pArg1->nB1)
    {
        unsigned char nLocal2 = 1;
        sub_0000000141066960(&pLocal1);
        return *(bool*)&nLocal2;
    }
    void* pLocal3 = sub_000000014517BF90(&pArg1->nB8);
    void* pLocal4;
    sub_000000014517BCA0(&pArg1->n1B8, ((Interface_14517E8E0*)pLocal3)->vf2(&pLocal4, 1));
    sub_000000014517B6C0(&pLocal4);
    struct S_tM17 { Object_14517E8E0_1 m0; Object_14517E8E0_2 m1; } tM17;

    sub_000000014517A7F0((Object_14517A7F0*)(&tM17.m0));
    Erase(&tM17.m0, &pArg1->n88);
    tM17.m0.p30 = g_0000000149CED5A0;
    tM17.m0.p28 = g_0000000149CED5A0;

    char aLocal7[48];
    sub_00000001451773D0(&tM17.m1, sub_0000000145179930(aLocal7, pArg1, &pArg1->n88));
    sub_000000014517AD00(aLocal7);
    pArg1->nB1 = 1;
    void* pLocal8 = sub_000000014517BFF0(&pArg1->n1B8);
    if (!((Interface_14517E8E0_1*)pLocal8)->vf3(sub_0000000145179290(&tM17.m0)))
    {
        if (false)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(false)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 131);
            sub_0000000144FEBC80();
        }
        unsigned char nLocal9 = 0;
        sub_000000014517B760(&tM17.m0);
        sub_0000000141066960(&pLocal1);
        return *(bool*)&nLocal9;
    }
    unsigned char nLocal10;
    Object_14517E8E0_4 tLocal11;
    pArg1->p1C0 = ((Interface_14517E8E0_2*)pArg1->p78)->vf3({ (void const*)"TlsInstance::ProcessHandshake", (unsigned long long)Allocator_143E5C680(&nLocal10) }, 1, { ((Object_14517E8E0_3*)sub_00000001451796C0(&tLocal11, pArg1))->p00 });
    unsigned char nLocal12 = 1;
    sub_000000014517B760(&tM17.m0);
    sub_0000000141066960(&pLocal1);
    return *(bool*)&nLocal12;
}
