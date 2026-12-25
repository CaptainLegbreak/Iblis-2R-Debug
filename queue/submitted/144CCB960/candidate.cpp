// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CCB960;
struct Object_144CCB960_1;
struct Object_144CCB960_2;
struct Object_144CCB960_3;
struct Object_144CCB960_4;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144CCB960_4
{
    char _unk0x00[0x30];
};
struct Object_144CCB960_3
{
    char _unk0x00[0x30];
};
struct Object_144CCB960_2
{
    char _unk0x00[0x30];
};
struct Object_144CCB960_1
{
    virtual void* Slot0();
    virtual bool Slot1();
};
struct Object_144CCB960
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
    char _unk0x00[0xD0];
};
}}

void* operator new(unsigned long long);   // 0x00000001437D54F0
float sub_00000001449D46B0(void*);   // 0x00000001449D46B0
void sub_0000000144A36800(void*, void*);   // 0x0000000144A36800
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
int sub_0000000144AB6FA0(void*, void*);   // 0x0000000144AB6FA0
void sub_0000000144B0C5E0(int, void*, void*, void*);   // 0x0000000144B0C5E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144CA0050(void*, void*);   // 0x0000000144CA0050
void sub_0000000144E32F50(void*);   // 0x0000000144E32F50
// iblis: differs a destructor, called for a part of the object
void sub_0000000144ECD190(int, void*, void*);   // 0x0000000144ECD190

// 0x0000000144CCB960
void sub_0000000144CCB960(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144CCB960* pLocal1 = (Object_144CCB960*)sub_0000000144B0C690();
    Object_144CCB960_1* pLocal2 = (Object_144CCB960_1*)pLocal1->Slot2(nArg1);
    if (!pLocal2)
    {
        Object_144CCB960_2 tLocal3;
        sub_0000000144A36800(pArg4, sub_0000000144AB6B90(&tLocal3, 0xBD3));
        sub_00000001449D46B0(&tLocal3);
        return;
    }
    void* pLocal4 = pLocal2->Slot0();
    if (!pLocal4)
    {
        Object_144CCB960_3 tLocal5;
        sub_0000000144A36800(pArg4, sub_0000000144AB6B90(&tLocal5, 0x76C));
        sub_00000001449D46B0(&tLocal5);
        return;
    }
    if (!pLocal2->Slot1())
    {
        Object_144CCB960_4 tLocal6;
        sub_0000000144A36800(pArg4, sub_0000000144AB6B90(&tLocal6, 0xBCD));
        sub_00000001449D46B0(&tLocal6);
        return;
    }
    void* pLocal7 = operator new(48);
    void* pLocal8 = pLocal7 ? sub_0000000144CA0050(pLocal7, pArg4) : nullptr;
    int nLocal9 = sub_0000000144AB6FA0(pLocal4, pLocal8);
    bgs::protocol::Header tLocal10;
    sub_0000000144B0C5E0(nLocal9, pArg2, nullptr, &tLocal10);
    sub_0000000144ECD190(nArg1, &tLocal10, pArg3);
    sub_0000000144E32F50(&tLocal10);
}
