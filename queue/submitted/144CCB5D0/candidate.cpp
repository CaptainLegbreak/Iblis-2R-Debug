// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144AB6FA0;
struct Object_144CCF5C0;
struct Object_144CD0840;
struct Object_144CCB5D0;
struct Object_144CCB5D0_1;
struct Object_144CCB5D0_2;
struct Object_144CCB5D0_3;
struct Object_144CCB5D0_4;
struct Object_144CCB5D0_5;
struct Object_144CCB5D0_6;
struct Object_144CCF5C0
{
    Object_144CCF5C0(void* const&, void*, void*, void*);   // 0x0000000144CCF5C0
    Object_144CCF5C0(const Object_144CCF5C0&);
    void* _unk0x00[2];
};
struct Object_144CD0840
{
    Object_144CD0840(void*);   // 0x0000000144CD0840
    Object_144CD0840(const Object_144CD0840&);
    void* _unk0x00[5];
};
struct Temp4 { int n; };   // four bytes passed as an object
struct Object_144CCB5D0
{
    long long _unk0x00[4];
};
struct Object_144CCB5D0_1
{
    long long _unk0x00[6];
};
struct Object_144CCB5D0_2
{
    long long _unk0x00[4];
};
struct Object_144CCB5D0_3
{
    long long _unk0x00[6];
};
struct Object_144CCB5D0_4
{
    long long _unk0x00[4];
};
struct Object_144CCB5D0_5
{
    long long _unk0x00[6];
};
struct Object_144CCB5D0_6
{
    long long _unk0x00[26];
};
struct Interface_144CCB5D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(Temp4);
};
struct Interface_144CCB5D0_1
{
    virtual void* vf0();
    virtual bool vf1();
};

struct Part_144CD11B0
{
    Part_144CD11B0(Object_144CCF5C0);   // 0x0000000144CCCF80
    alignas(8) char aData[40];
};
struct Part_144CD1150
{
    Part_144CD1150(Object_144CD0840);   // 0x0000000144CCD1B0
    alignas(8) char aData[40];
};
struct Held_144CD11B0
{
    ~Held_144CD11B0();   // 0x0000000144CD11B0
    Part_144CD11B0 tPart;
};
struct Held_144CD1150
{
    ~Held_144CD1150();   // 0x0000000144CD1150
    Part_144CD1150 tPart;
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
extern char g_0000000149164C8F[];   // 0x0000000149164C8F
extern char g_0000000149164CAF[];   // 0x0000000149164CAF
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
int sub_0000000144AB6FA0(Object_144AB6FA0*, void*);   // 0x0000000144AB6FA0
void sub_0000000144B0C5E0(int, void*, void*, void*);   // 0x0000000144B0C5E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144CC4690(void*);   // 0x0000000144CC4690
void sub_0000000144CC46E0(void*);   // 0x0000000144CC46E0
void* sub_0000000144CCFC30(void*, void*, void*);   // 0x0000000144CCFC30
void sub_0000000144CD1D10(void*, void*, void*);   // 0x0000000144CD1D10
void sub_0000000144ECD0B0(unsigned int, void*, void*);   // 0x0000000144ECD0B0
void sub_0000000144ECD120(int, void*, void*);   // 0x0000000144ECD120

// 0x0000000144CCB5D0
void sub_0000000144CCB5D0(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144B0C690();
    void* pLocal2 = ((Interface_144CCB5D0*)pLocal1)->vf2(Temp4{ nArg1 });
    if (!pLocal2)
    {
        Object_144CCB5D0 tLocal4;
        void* pLocal3 = sub_0000000144CC4690(&tLocal4);
        Object_144CCB5D0_1 tLocal6;
        void* pLocal5 = sub_0000000144AB6B90(&tLocal6, 0xBD3);
        sub_0000000144CD1D10(pArg4, pLocal5, pLocal3);
        ((Inner2_141321170*)(&tLocal6))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144CC46E0(&tLocal4);
        return;
    }
    void* pLocal7 = ((Interface_144CCB5D0_1*)pLocal2)->vf0();
    if (!pLocal7)
    {
        Object_144CCB5D0_2 tLocal9;
        void* pLocal8 = sub_0000000144CC4690(&tLocal9);
        Object_144CCB5D0_3 tLocal11;
        void* pLocal10 = sub_0000000144AB6B90(&tLocal11, 0x76C);
        sub_0000000144CD1D10(pArg4, pLocal10, pLocal8);
        ((Inner2_141321170*)(&tLocal11))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144CC46E0(&tLocal9);
        return;
    }
    if (!((Interface_144CCB5D0_1*)pLocal2)->vf1())
    {
        Object_144CCB5D0_4 tLocal13;
        void* pLocal12 = sub_0000000144CC4690(&tLocal13);
        Object_144CCB5D0_5 tLocal15;
        void* pLocal14 = sub_0000000144AB6B90(&tLocal15, 0xBCD);
        sub_0000000144CD1D10(pArg4, pLocal14, pLocal12);
        ((Inner2_141321170*)(&tLocal15))->Inner2_141321170::~Inner2_141321170();
        sub_0000000144CC46E0(&tLocal13);
        return;
    }
    void* pLocal16 = operator new(88);
    void* pLocal17 = pLocal16 ? sub_0000000144CCFC30(pLocal16, (void*)&(const Held_144CD11B0&)Held_144CD11B0{ Part_144CD11B0(Object_144CCF5C0((void*)sub_0000000144ECD120, &nArg1, g_0000000149164C8F, g_0000000149164CAF)) }, (void*)&(const Held_144CD1150&)Held_144CD1150{ Part_144CD1150(Object_144CD0840(pArg4)) }) : 0;
    int nLocal18 = sub_0000000144AB6FA0((Object_144AB6FA0*)pLocal7, pLocal17);
    Object_144CCB5D0_6 tLocal19;
    ((bgs::protocol::Header*)(&tLocal19))->bgs::protocol::Header::Header();
    sub_0000000144B0C5E0(nLocal18, pArg2, 0, &tLocal19);
    sub_0000000144ECD0B0(nArg1, &tLocal19, pArg3);
    ((Message_1411E8D50*)(&tLocal19))->Message_1411E8D50::~Message_1411E8D50();
}
