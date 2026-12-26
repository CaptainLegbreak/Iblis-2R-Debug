// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A17DC0;
struct Object_142A25800;
struct Object_142A29550;
struct Object_142A29C20;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_1452059E0;
struct Object_1452059E0_1;
struct Object_1452059E0_2;
struct Object_1452059E0_3;
struct Object_1452059E0_4;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1452059E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_1452059E0_1
{
    void* _unk0x00[2];
};
struct Object_1452059E0_2
{
    void* _unk0x00[3];
};
struct Object_1452059E0_3
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
};
struct Object_1452059E0_4
{
    long long _unk0x00[7];
};
struct Interface_1452059E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Interface_1452059E0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(unsigned short);
};
struct Interface_1452059E0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Value_1403353E0&);
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
bool sub_0000000142A17DC0(Object_142A25800*, unsigned short, unsigned short, Object_142A17DC0*);   // 0x0000000142A17DC0
void sub_0000000142A29550(Object_142A29550*);   // 0x0000000142A29550
void sub_0000000142A29C20(Object_142A29C20*, int);   // 0x0000000142A29C20
void Trap();   // 0x00000001450398C0
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
void sub_0000000145168800(void*);   // 0x0000000145168800
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void sub_0000000145205100(void*);   // 0x0000000145205100
bool sub_0000000145205540(void*);   // 0x0000000145205540
void* sub_00000001452055A0(void*);   // 0x00000001452055A0
void* sub_0000000145206D00(void*, void*);   // 0x0000000145206D00

// 0x00000001452059E0
void sub_00000001452059E0(Object_1452059E0* pArg1, void* pArg2)
{
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\udp_socket.cpp"
    D2_ASSERT_TEXT(pArg1->p10, "m_socket");
    void* pLocal1 = &pArg1->n28;
    Object_1452059E0_1 tLocal2;
    sub_0000000145206D00(pLocal1, &tLocal2);
    if (!sub_0000000145205540(&tLocal2))
    {
        if (true)
        {
            Trap();
        }
        sub_0000000145205100(&tLocal2);
        ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
        return;
    }
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\udp_socket.cpp"
    D2_ASSERT_TEXT(sub_000000014515F220(&pArg1->n38), "m_bindAddr.IsIP4()");
    Object_1452059E0_2 tLocal3;
    sub_0000000140345450(&tLocal3);
    sub_0000000142A29C20((Object_142A29C20*)(&tLocal3), sub_000000014515F3E0((Object_14515F3E0*)(&pArg1->n38)));
    sub_0000000142A29550((Object_142A29550*)(&tLocal3));
    Object_1452059E0_3 tLocal4;
    sub_0000000145168800(&tLocal4);
    tLocal4.n01 = 1;
    void* pLocal5 = pArg1->p10;
    alignas(2) unsigned short nLocal6 = *(unsigned short*)((char*)&tLocal4 + 0);
    alignas(2) unsigned short nLocal7 = nLocal6;
    alignas(2) unsigned short nLocal8 = sub_000000014516E360((Object_14516E360*)(&pArg1->n38));
    if (sub_0000000142A17DC0((Object_142A25800*)pLocal5, nLocal8, nLocal7, (Object_142A17DC0*)(&tLocal3)))
    {
        Object_1452059E0_4 tLocal9;
        ((Interface_1452059E0*)pArg1)->vf2(&tLocal9);
        void* pLocal10 = sub_00000001452055A0(&tLocal2);
        ((Interface_1452059E0_1*)pLocal10)->vf4(sub_000000014516E360((Object_14516E360*)(&tLocal9)));
        ((Inner_141321170*)(&tLocal9))->Inner_141321170::~Inner_141321170();
    }
    else
    {
        void* pLocal11 = sub_00000001452055A0(&tLocal2);
        unsigned char nLocal12;
        ((Interface_1452059E0_2*)pLocal11)->vf5({ (void const*)"Unablet o bind port for UDP server", (unsigned long long)Allocator_143E5C680(&nLocal12) });
        sub_0000000140345910(&tLocal3);
        sub_0000000145205100(&tLocal2);
        ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
        return;
    }
    sub_0000000140345910(&tLocal3);
    sub_0000000145205100(&tLocal2);
    ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
}
