// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC2F00;
struct Object_144AC2F00_1;
struct Object_144AC2F00_2;
struct Object_144AC2F00_3;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144AC2F00_3
{
    char _unk0x00[0x20];
};
struct Object_144AC2F00_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144AC2F00_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, int, void*);
};
struct Object_144AC2F00
{
    char _unk0x00[0xD0];
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
    char _unk0x00[0xD0];
};
}}

void sub_0000000144A39BC0(void*, int);   // 0x0000000144A39BC0
int sub_0000000144AC4760(void*, void*, void*);   // 0x0000000144AC4760
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
void sub_0000000144ADCB30(void*, int);   // 0x0000000144ADCB30
void* sub_0000000144B0C2B0(void*);   // 0x0000000144B0C2B0
void sub_0000000144B0C300(void*);   // 0x0000000144B0C300
void* sub_0000000144E30AE0(void*);   // 0x0000000144E30AE0
void sub_0000000144E30B30(void*);   // 0x0000000144E30B30
void sub_0000000144E32F50(void*);   // 0x0000000144E32F50
// iblis: differs a destructor, called for a part of the object
void sub_0000000144E33560(void*, void*);   // 0x0000000144E33560

// 0x0000000144AC2F00
void sub_0000000144AC2F00(Object_144AC2F00_2* pArg1, void* pArg2, int nArg3)
{
    bgs::protocol::Header tLocal1;
    sub_0000000144E33560(&tLocal1, pArg2);
    sub_0000000144ADCB30(&tLocal1, 0);
    sub_0000000144A39BC0(&tLocal1, nArg3);
    Object_144AC2F00 tLocal2;
    sub_0000000144B0C2B0(&tLocal2);
    Object_144AC2F00_1* pLocal3 = (Object_144AC2F00_1*)sub_0000000144AD2EF0(&pArg1->n10);
    pLocal3->Slot3(&tLocal1, 0, &tLocal2);
    Object_144AC2F00_3 tLocal4;
    sub_0000000144E30AE0(&tLocal4);
    sub_0000000144AC4760(pArg1, &tLocal2, &tLocal4);
    sub_0000000144E30B30(&tLocal4);
    sub_0000000144B0C300(&tLocal2);
    sub_0000000144E32F50(&tLocal1);
}
