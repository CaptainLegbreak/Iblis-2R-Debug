// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144AB6FA0;
struct Object_144D583F0;
struct Object_144D5BAD0;
struct Object_144D4E940;
struct Object_144D4E940_1;
struct Object_144D4E940_2;
struct Object_144D4E940_3;
struct Object_144D4E940_4;
struct Object_144D4E940_5;
struct Object_144D4E940_6;
struct Object_144D583F0
{
    Object_144D583F0(void* const&, void*, void*, void*);   // 0x0000000144D583F0
    Object_144D583F0(const Object_144D583F0&);
    void* _unk0x00[2];
};
struct Object_144D5BAD0
{
    Object_144D5BAD0(void*);   // 0x0000000144D5BAD0
    Object_144D5BAD0(const Object_144D5BAD0&);
    void* _unk0x00[5];
};
struct Temp4 { int n; };   // four bytes passed as an object
struct Object_144D4E940
{
    long long _unk0x00[7];
};
struct Object_144D4E940_1
{
    long long _unk0x00[6];
};
struct Object_144D4E940_2
{
    long long _unk0x00[7];
};
struct Object_144D4E940_3
{
    long long _unk0x00[6];
};
struct Object_144D4E940_4
{
    long long _unk0x00[7];
};
struct Object_144D4E940_5
{
    long long _unk0x00[6];
};
struct Object_144D4E940_6
{
    long long _unk0x00[26];
};
struct Interface_144D4E940
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(Temp4);
};
struct Interface_144D4E940_1
{
    virtual void* vf0();
    virtual bool vf1();
};

struct Part_144D5D7C0
{
    Part_144D5D7C0(Object_144D583F0);   // 0x0000000144D50FD0
    alignas(8) char aData[40];
};
struct Part_144D5D6A0
{
    Part_144D5D6A0(Object_144D5BAD0);   // 0x0000000144D51660
    alignas(8) char aData[40];
};
struct Held_144D5D7C0
{
    ~Held_144D5D7C0();   // 0x0000000144D5D7C0
    Part_144D5D7C0 tPart;
};
struct Held_144D5D6A0
{
    ~Held_144D5D6A0();   // 0x0000000144D5D6A0
    Part_144D5D6A0 tPart;
};
struct Inner2_141321170
{
    ~Inner2_141321170();   // 0x00000001449D46B0
    void* _unk0x00[1];
};
namespace bgs {
namespace protocol {
struct Header
{
    Header();   // 0x0000000144E32EB0
    void* _unk0x00[1];
};
}
}
struct Message_1411E8D50
{
    ~Message_1411E8D50();   // 0x0000000144E32F50
    void* _unk0x00[1];
};
extern char g_0000000149196C64[];   // 0x0000000149196C64
extern char g_0000000149196C65[];   // 0x0000000149196C65
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
int sub_0000000144AB6FA0(Object_144AB6FA0*, void*);   // 0x0000000144AB6FA0
void sub_0000000144B0C5E0(int, void*, void*, void*);   // 0x0000000144B0C5E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144BCDF30(void*);   // 0x0000000144BCDF30
void sub_0000000144BCDF90(void*);   // 0x0000000144BCDF90
void* sub_0000000144D59740(void*, void*, void*);   // 0x0000000144D59740
void sub_0000000144D5F9E0(void*, void*, void*);   // 0x0000000144D5F9E0
void sub_0000000144ED3850(unsigned int, void*, void*);   // 0x0000000144ED3850
void sub_0000000144ED38C0(int, void*, void*);   // 0x0000000144ED38C0

// 0x0000000144D4E940
void sub_0000000144D4E940(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144B0C690();
    void* pLocal2 = ((Interface_144D4E940*)pLocal1)->vf2(Temp4{ nArg1 });
    if (!pLocal2)
    {
        Object_144D4E940 tLocal4;
        void* pLocal3 = sub_0000000144BCDF30(&tLocal4);
        Object_144D4E940_1 tLocal6;
        void* pLocal5 = sub_0000000144AB6B90(&tLocal6, 0xBD3);
        sub_0000000144D5F9E0(pArg4, pLocal5, pLocal3);
        ((Inner2_141321170*)(&tLocal6))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BCDF90(&tLocal4);
        return;
    }
    void* pLocal7 = ((Interface_144D4E940_1*)pLocal2)->vf0();
    if (!pLocal7)
    {
        Object_144D4E940_2 tLocal9;
        void* pLocal8 = sub_0000000144BCDF30(&tLocal9);
        Object_144D4E940_3 tLocal11;
        void* pLocal10 = sub_0000000144AB6B90(&tLocal11, 0x76C);
        sub_0000000144D5F9E0(pArg4, pLocal10, pLocal8);
        ((Inner2_141321170*)(&tLocal11))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BCDF90(&tLocal9);
        return;
    }
    if (!((Interface_144D4E940_1*)pLocal2)->vf1())
    {
        Object_144D4E940_4 tLocal13;
        void* pLocal12 = sub_0000000144BCDF30(&tLocal13);
        Object_144D4E940_5 tLocal15;
        void* pLocal14 = sub_0000000144AB6B90(&tLocal15, 0xBCD);
        sub_0000000144D5F9E0(pArg4, pLocal14, pLocal12);
        ((Inner2_141321170*)(&tLocal15))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BCDF90(&tLocal13);
        return;
    }
    void* pLocal16 = operator new(88);
    void* pLocal17 = pLocal16 ? sub_0000000144D59740(pLocal16, (void*)&(const Held_144D5D7C0&)Held_144D5D7C0{ Part_144D5D7C0(Object_144D583F0((void*)sub_0000000144ED38C0, &nArg1, g_0000000149196C64, g_0000000149196C65)) }, (void*)&(const Held_144D5D6A0&)Held_144D5D6A0{ Part_144D5D6A0(Object_144D5BAD0(pArg4)) }) : 0;
    int nLocal18 = sub_0000000144AB6FA0((Object_144AB6FA0*)pLocal7, pLocal17);
    Object_144D4E940_6 tLocal19;
    ((bgs::protocol::Header*)(&tLocal19))->bgs::protocol::Header::Header();
    sub_0000000144B0C5E0(nLocal18, pArg2, 0, &tLocal19);
    sub_0000000144ED3850(nArg1, &tLocal19, pArg3);
    ((Message_1411E8D50*)(&tLocal19))->Message_1411E8D50::~Message_1411E8D50();
}
