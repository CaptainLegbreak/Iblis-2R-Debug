// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144AB6FA0;
struct Object_144D584A0;
struct Object_144D5BB70;
struct Object_144D4E5B0;
struct Object_144D4E5B0_1;
struct Object_144D584A0
{
    Object_144D584A0(void* const&, void*, void*, void*);   // 0x0000000144D584A0
    Object_144D584A0(const Object_144D584A0&);
    void* _unk0x00[2];
};
struct Object_144D5BB70
{
    Object_144D5BB70(void*);   // 0x0000000144D5BB70
    Object_144D5BB70(const Object_144D5BB70&);
    void* _unk0x00[5];
};
struct Temp4 { int n; };   // four bytes passed as an object
struct alignas(8) Object_144D4E5B0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
};
struct Object_144D4E5B0_1
{
    long long _unk0x00[6];
};
struct Interface_144D4E5B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(Temp4);
};
struct Interface_144D4E5B0_1
{
    virtual void* vf0();
    virtual bool vf1();
};

struct Part_144D5D7F0
{
    Part_144D5D7F0(Object_144D584A0);   // 0x0000000144D510E0
    alignas(8) char aData[40];
};
struct Part_144D5D6D0
{
    Part_144D5D6D0(Object_144D5BB70);   // 0x0000000144D51780
    alignas(8) char aData[40];
};
struct Held_144D5D7F0
{
    ~Held_144D5D7F0();   // 0x0000000144D5D7F0
    Part_144D5D7F0 tPart;
};
struct Held_144D5D6D0
{
    ~Held_144D5D6D0();   // 0x0000000144D5D6D0
    Part_144D5D6D0 tPart;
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
void* sub_0000000144BCC830(void*);   // 0x0000000144BCC830
void sub_0000000144BCC890(void*);   // 0x0000000144BCC890
void* sub_0000000144D597D0(void*, void*, void*);   // 0x0000000144D597D0
void sub_0000000144D5FAB0(void*, void*, void*);   // 0x0000000144D5FAB0
void sub_0000000144ED3770(unsigned int, void*, void*);   // 0x0000000144ED3770
void sub_0000000144ED37E0(int, void*, void*);   // 0x0000000144ED37E0

// 0x0000000144D4E5B0
void sub_0000000144D4E5B0(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144B0C690();
    void* pLocal2 = ((Interface_144D4E5B0*)pLocal1)->vf2(Temp4{ nArg1 });
    Object_144D4E5B0 tLocal4;
    if (!pLocal2)
    {
        void* pLocal3 = sub_0000000144BCC830(&tLocal4);
        Object_144D4E5B0_1 tLocal6;
        void* pLocal5 = sub_0000000144AB6B90(&tLocal6, 0xBD3);
        sub_0000000144D5FAB0(pArg4, pLocal5, pLocal3);
        ((Inner2_141321170*)(&tLocal6))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BCC890(&tLocal4);
        return;
    }
    void* pLocal7 = ((Interface_144D4E5B0_1*)pLocal2)->vf0();
    if (!pLocal7)
    {
        char aLocal9[48];
        void* pLocal8 = sub_0000000144BCC830(aLocal9);
        void* pLocal10 = sub_0000000144AB6B90(&tLocal4.n30, 0x76C);
        sub_0000000144D5FAB0(pArg4, pLocal10, pLocal8);
        ((Inner2_141321170*)(&tLocal4.n30))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BCC890(aLocal9);
        return;
    }
    if (!((Interface_144D4E5B0_1*)pLocal2)->vf1())
    {
        char aLocal12[56];
        void* pLocal11 = sub_0000000144BCC830(aLocal12);
        char aLocal14[48];
        void* pLocal13 = sub_0000000144AB6B90(aLocal14, 0xBCD);
        sub_0000000144D5FAB0(pArg4, pLocal13, pLocal11);
        ((Inner2_141321170*)aLocal14)->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BCC890(aLocal12);
        return;
    }
    void* pLocal15 = operator new(88);
    void* pLocal16 = pLocal15 ? sub_0000000144D597D0(pLocal15, (void*)&(const Held_144D5D7F0&)Held_144D5D7F0{ Part_144D5D7F0(Object_144D584A0((void*)sub_0000000144ED37E0, &nArg1, g_0000000149196C64, g_0000000149196C65)) }, (void*)&(const Held_144D5D6D0&)Held_144D5D6D0{ Part_144D5D6D0(Object_144D5BB70(pArg4)) }) : 0;
    int nLocal17 = sub_0000000144AB6FA0((Object_144AB6FA0*)pLocal7, pLocal16);
    char aLocal18[208];
    ((bgs::protocol::Header*)aLocal18)->bgs::protocol::Header::Header();
    sub_0000000144B0C5E0(nLocal17, pArg2, 0, aLocal18);
    sub_0000000144ED3770(nArg1, aLocal18, pArg3);
    ((Message_1411E8D50*)aLocal18)->Message_1411E8D50::~Message_1411E8D50();
}
