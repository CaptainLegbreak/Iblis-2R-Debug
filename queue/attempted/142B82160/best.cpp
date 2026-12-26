// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0

enum class E8 : unsigned char {};
struct Object_142B953B0;
struct Object_142BC56D0;
struct Object_142D77400;
struct Object_142E74290;
struct Object_142FDFD00_2;
struct Object_1430EFEC0;
struct Object_142B82160;
struct Object_142B82160_1;
struct Object_142B82160_2;
struct Object_142B82160_3;
struct Object_142B82160_4;
struct Object_142B82160_5;
struct Object_142B82160_6;
struct Object_142B82160_7;
struct Object_142B82160_8;
struct Object_142B82160_9;
struct Object_142B82160_10;
struct Object_142B82160_11;
struct Object_142B82160_12;
struct Element_142BC56D0
{
    Element_142BC56D0(unsigned char&&, int&&);   // 0x0000000142BC56D0
    // iblis: differs a constructor
    void* _unk0x00[1];
};
struct Extra0_142C87AB0 {};
struct Extra1_142C87AB0
{
    Extra1_142C87AB0();   // 0x0000000142C81170
};
struct Container_142C87AB0
{
    Container_142C87AB0(std::initializer_list<Element_142BC56D0>, const Extra0_142C87AB0&, const Extra1_142C87AB0&);   // 0x0000000142C87AB0
    ~Container_142C87AB0();   // 0x0000000142C9CBA0
    void* _unk0x00[1];
};
#pragma pack(push, 1)
struct Object_142B82160
{
    char _unk0x00[0x8E34];
    unsigned char n8E34;                // 0x8E34
    char _unk0x8E35[0x2E];
    E8 n8E63;                           // 0x8E63
    char _unk0x8E64[0x8];
    int n8E6C;                          // 0x8E6C
    char _unk0x8E70[0x88D0];
    int n11740;                         // 0x11740
    int n11744;                         // 0x11744
    char _unk0x11748[0x10D98];
    unsigned char n224E0;               // 0x224E0
    char _unk0x224E1[0xB4F];
    unsigned char n23030;               // 0x23030
    char _unk0x23031[0x3CC7];
    unsigned char n26CF8;               // 0x26CF8
    char _unk0x26CF9[0x1118F9];
    unsigned char n1385F2;
    char _unk0x1385F3[0x9];
    void* p1385FC;
    char _unk0x138604[0xDD4];
    void* p1393D8;
};
#pragma pack(pop)
struct Object_142B82160_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142B82160_2
{
    long long _unk0x00[1];
};
struct Object_142B82160_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142B82160_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142B82160_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142B82160_6
{
    unsigned char n00;                  // 0x00
};
struct Object_142B82160_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142B82160_8
{
    long long _unk0x00[2];
};
struct Object_142B82160_9
{
    void* _unk0x00[5];
};
struct Object_142B82160_10
{
    char _unk0x00[0xB8];
    unsigned long long nB8;             // 0xB8
};
struct Object_142B82160_11
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_142B82160_12
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};

extern void* g_000000014797B4C0;   // 0x000000014797B4C0
void* sub_000000014038F960();   // 0x000000014038F960
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142B3BE70(void*, void*);   // 0x0000000142B3BE70
void sub_0000000142B3E890(void*);   // 0x0000000142B3E890
void sub_0000000142B3EB50(void*);   // 0x0000000142B3EB50
bool sub_0000000142B400E0(void*, void*);   // 0x0000000142B400E0
void* sub_0000000142B40E90(void*);   // 0x0000000142B40E90
void sub_0000000142B41CD0(void*);   // 0x0000000142B41CD0
void* sub_0000000142B45DE0(void*, void*);   // 0x0000000142B45DE0
void sub_0000000142B953B0(Object_142B953B0*);   // 0x0000000142B953B0
void sub_0000000142C29050(void*, unsigned char);   // 0x0000000142C29050
void* sub_0000000142C7A8D0(void*, void*, unsigned char);   // 0x0000000142C7A8D0
bool sub_0000000142CA2EF0(void*, void*);   // 0x0000000142CA2EF0
void* sub_0000000142CA89E0(void*);   // 0x0000000142CA89E0
bool sub_0000000142CC2A60(void*);   // 0x0000000142CC2A60
void* sub_0000000142CC6940(void*);   // 0x0000000142CC6940
void sub_0000000142CE4430(void*, void*);   // 0x0000000142CE4430
void sub_0000000142CEF390(void*, void*);   // 0x0000000142CEF390
void* sub_0000000142CEF3D0(void*, void*);   // 0x0000000142CEF3D0
void sub_0000000142CF0660(void*, void*, void*);   // 0x0000000142CF0660
void sub_0000000142D77400(Object_142D77400*, int);   // 0x0000000142D77400
void sub_0000000142E74290(Object_142E74290*, unsigned char, unsigned char);   // 0x0000000142E74290
void sub_0000000142FDFD00(Object_142FDFD00_2*);   // 0x0000000142FDFD00
void sub_00000001430EFEC0(Object_1430EFEC0*, int);   // 0x00000001430EFEC0

// 0x0000000142B82160
void sub_0000000142B82160(Object_142B82160* pArg1, E8 nArg2)
{
    if (nArg2 != pArg1->n8E63)
    {
        if (pArg1->n8E63 == E8())
        {
            Object_142B82160_1 tLocal1;
            tLocal1.n00 = pArg1->n11740;
            tLocal1.n04 = pArg1->n11744;
            pArg1->p1393D8 = (void*)(*(long long*)((char*)&tLocal1 + 0));
        }
        pArg1->n1385F2 = 1;
        switch (nArg2)
        {
        case 0:
            *(Object_142B82160_2*)&pArg1->p1385FC = *(Object_142B82160_2*)&pArg1->p1393D8;
            pArg1->p1393D8 = g_000000014797B4C0;
            break;
        case 1:
            Object_142B82160_3 tLocal2;
            tLocal2.n00 = 0x500;
            tLocal2.n04 = 720;
            pArg1->p1385FC = (void*)(*(long long*)((char*)&tLocal2 + 0));
            break;
        case 2:
        case 3:
            Object_142B82160_4 tLocal3;
            tLocal3.n00 = 0x780;
            tLocal3.n04 = 0x438;
            pArg1->p1385FC = (void*)(*(long long*)((char*)&tLocal3 + 0));
            break;
        case 4:
            Object_142B82160_5 tLocal4;
            tLocal4.n00 = 0xF00;
            tLocal4.n04 = 0x870;
            pArg1->p1385FC = (void*)(*(long long*)((char*)&tLocal4 + 0));
        }
        unsigned char nLocal5 = (unsigned char)sub_0000000142CC2A60(pArg1);
        unsigned char nLocal6 = (unsigned char)nArg2;
        sub_0000000142E74290((Object_142E74290*)(&pArg1->n8E34), nLocal6, nLocal5);
        sub_0000000142B953B0((Object_142B953B0*)pArg1);
        Object_142B82160_6 tLocal9 = {};
        Object_142B82160_7 tLocal13 = {};
        void* pLocal7 = sub_00000001416F7360(EntitySystem::GetInstance());
        unsigned char nLocal8 = tLocal9.n00;
        void* pLocal11;
        void* pLocal10 = sub_0000000142C7A8D0(pLocal7, &pLocal11, nLocal8);
        unsigned char nLocal12 = tLocal13.n00;
        sub_0000000142C29050(pLocal10, nLocal12);
        void* pLocal14 = &pArg1->n26CF8;
        struct { Object_142B82160_8 a; Object_142B82160_10 b; } g_205_215;
        sub_0000000142B45DE0(pLocal14, &g_205_215.a);
        Object_142B82160_9 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18;
        sub_0000000142CE4430(pLocal16, &pLocal18);
        void* pLocal19;
        sub_0000000142CEF390(pLocal16, &pLocal19);
        for (; sub_0000000142B400E0(&pLocal18, &pLocal19); sub_0000000142B41CD0(&pLocal18))
        {
            sub_0000000142B3BE70(&g_205_215.b, sub_0000000142B40E90(&pLocal18));
            sub_0000000142FDFD00((Object_142FDFD00_2*)g_205_215.b.nB8);
            sub_0000000142B3E890(&g_205_215.b);
        }
        sub_0000000142B3EB50(&g_205_215.a);
        static Container_142C87AB0 s_t14AFCAB80({ Element_142BC56D0((unsigned char)0, 0), Element_142BC56D0((unsigned char)1, 2), Element_142BC56D0((unsigned char)2, 1), Element_142BC56D0((unsigned char)3, 0), Element_142BC56D0((unsigned char)4, 0) }, Extra0_142C87AB0(), Extra1_142C87AB0());
        void* pLocal21;
        sub_0000000142CF0660(&s_t14AFCAB80, &pLocal21, &nArg2);
        void* pLocal22;
        if (sub_0000000142CA2EF0(&pLocal21, sub_0000000142CEF3D0(&s_t14AFCAB80, &pLocal22)))
        {
            void* pLocal23 = sub_000000014038F960();
            int nLocal24 = ((Object_142B82160_11*)sub_0000000142CA89E0(&pLocal21))->n04;
            sub_0000000142D77400((Object_142D77400*)pLocal23, nLocal24);
        }
        else
        {
#line 3699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "No default texture mip drop level defined");
        }
        void* pLocal25 = &pArg1->n23030;
        sub_00000001430EFEC0((Object_1430EFEC0*)pLocal25, pArg1->n8E6C);
        Object_142B82160_12* pLocal26 = (Object_142B82160_12*)sub_0000000142CC6940(&pArg1->n224E0);
        if (nArg2 < (E8)3)
        {
            pLocal26->n00 = 0;
            pLocal26->n08 = 0;
            return;
        }
        pLocal26->n00 = 4;
        pLocal26->n08 = 3;
    }
}
