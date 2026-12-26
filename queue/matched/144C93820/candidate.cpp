// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144AB6FA0;
struct Object_144C9E830;
struct Object_144CA2960;
struct Object_144C93820;
struct Object_144C93820_1;
struct Object_144C93820_2;
struct Object_144C93820_3;
struct Object_144C93820_4;
struct Object_144C93820_5;
struct Object_144C93820_6;
struct Object_144C9E830
{
    Object_144C9E830(void* const&, void*, void*, void*);   // 0x0000000144C9E830
    Object_144C9E830(const Object_144C9E830&);
    void* _unk0x00[2];
};
struct Object_144CA2960
{
    Object_144CA2960(void*);   // 0x0000000144CA2960
    Object_144CA2960(const Object_144CA2960&);
    void* _unk0x00[5];
};
struct Temp4 { int n; };   // four bytes passed as an object
struct Object_144C93820
{
    long long _unk0x00[4];
};
struct Object_144C93820_1
{
    long long _unk0x00[6];
};
struct Object_144C93820_2
{
    long long _unk0x00[4];
};
struct Object_144C93820_3
{
    long long _unk0x00[6];
};
struct Object_144C93820_4
{
    long long _unk0x00[4];
};
struct Object_144C93820_5
{
    long long _unk0x00[6];
};
struct Object_144C93820_6
{
    long long _unk0x00[26];
};
struct Interface_144C93820
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(Temp4);
};
struct Interface_144C93820_1
{
    virtual void* vf0();
    virtual bool vf1();
};

struct Part_144CA4C00
{
    Part_144CA4C00(Object_144C9E830);   // 0x0000000144C960A0
    alignas(8) char aData[40];
};
struct Part_144CA4AB0
{
    Part_144CA4AB0(Object_144CA2960);   // 0x0000000144C96850
    alignas(8) char aData[40];
};
struct Held_144CA4C00
{
    ~Held_144CA4C00();   // 0x0000000144CA4C00
    Part_144CA4C00 tPart;
};
struct Held_144CA4AB0
{
    ~Held_144CA4AB0();   // 0x0000000144CA4AB0
    Part_144CA4AB0 tPart;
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
extern char g_000000014914461F[];   // 0x000000014914461F
extern char g_000000014914463F[];   // 0x000000014914463F
extern char g_000000014B898B88[];   // 0x000000014B898B88
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
int sub_0000000144AB6FA0(Object_144AB6FA0*, void*);   // 0x0000000144AB6FA0
void sub_0000000144B0C5E0(int, void*, void*, void*);   // 0x0000000144B0C5E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144BE4B80(void*);   // 0x0000000144BE4B80
void sub_0000000144BE4BD0(void*);   // 0x0000000144BE4BD0
void* sub_0000000144C9FF30(void*, void*, void*);   // 0x0000000144C9FF30
void sub_0000000144CA7500(void*, void*, void*);   // 0x0000000144CA7500
void sub_0000000144EC8C40(unsigned int, void*, void*);   // 0x0000000144EC8C40
void sub_0000000144EC8CB0(int, void*, void*);   // 0x0000000144EC8CB0

// 0x0000000144C93820
void sub_0000000144C93820(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144B0C690();
    void* pLocal2 = ((Interface_144C93820*)pLocal1)->vf2(Temp4{ nArg1 });
    if (!pLocal2)
    {
        Object_144C93820 tLocal4;
        void* pLocal3 = sub_0000000144BE4B80(&tLocal4);
        Object_144C93820_1 tLocal6;
        void* pLocal5 = sub_0000000144AB6B90(&tLocal6, 0xBD3);
        sub_0000000144CA7500(pArg3, pLocal5, pLocal3);
        ((Inner2_141321170*)(&tLocal6))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BE4BD0(&tLocal4);
        return;
    }
    void* pLocal7 = ((Interface_144C93820_1*)pLocal2)->vf0();
    if (!pLocal7)
    {
        Object_144C93820_2 tLocal9;
        void* pLocal8 = sub_0000000144BE4B80(&tLocal9);
        Object_144C93820_3 tLocal11;
        void* pLocal10 = sub_0000000144AB6B90(&tLocal11, 0x76C);
        sub_0000000144CA7500(pArg3, pLocal10, pLocal8);
        ((Inner2_141321170*)(&tLocal11))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BE4BD0(&tLocal9);
        return;
    }
    if (!((Interface_144C93820_1*)pLocal2)->vf1())
    {
        Object_144C93820_4 tLocal13;
        void* pLocal12 = sub_0000000144BE4B80(&tLocal13);
        Object_144C93820_5 tLocal15;
        void* pLocal14 = sub_0000000144AB6B90(&tLocal15, 0xBCD);
        sub_0000000144CA7500(pArg3, pLocal14, pLocal12);
        ((Inner2_141321170*)(&tLocal15))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144BE4BD0(&tLocal13);
        return;
    }
    void* pLocal16 = operator new(88);
    void* pLocal17 = pLocal16 ? sub_0000000144C9FF30(pLocal16, (void*)&(const Held_144CA4C00&)Held_144CA4C00{ Part_144CA4C00(Object_144C9E830((void*)sub_0000000144EC8CB0, &nArg1, g_000000014914461F, g_000000014914463F)) }, (void*)&(const Held_144CA4AB0&)Held_144CA4AB0{ Part_144CA4AB0(Object_144CA2960(pArg3)) }) : 0;
    int nLocal18 = sub_0000000144AB6FA0((Object_144AB6FA0*)pLocal7, pLocal17);
    Object_144C93820_6 tLocal19;
    ((bgs::protocol::Header*)(&tLocal19))->bgs::protocol::Header::Header();
    sub_0000000144B0C5E0(nLocal18, g_000000014B898B88, pArg4, &tLocal19);
    sub_0000000144EC8C40(nArg1, &tLocal19, pArg2);
    ((Message_1411E8D50*)(&tLocal19))->Message_1411E8D50::~Message_1411E8D50();
}
