// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140339790;
struct Object_1452D0800;
struct Object_1452C16E0;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_1452C16E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x27];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
};

struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_140339830();   // 0x0000000140339830
// iblis: differs a constructor
struct Class_140339790
{
    void* D2Value1414FAA90Strc(void*);   // 0x0000000140339790
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
extern char g_00000001493C16A0[];   // 0x00000001493C16A0
float sub_00000001452BA2C0(void*, Object_140339790, void*);   // 0x00000001452BA2C0
// iblis: differs an object is passed by value
void* sub_00000001452BF8F0(void*);   // 0x00000001452BF8F0
void* sub_00000001452C1270(void*);   // 0x00000001452C1270
bool sub_00000001452C3060(void*, void*);   // 0x00000001452C3060
void* sub_00000001452C3A30(void*);   // 0x00000001452C3A30
void* sub_00000001452C3B90(void*);   // 0x00000001452C3B90
void* sub_00000001452CB750(void*);   // 0x00000001452CB750
int sub_00000001452CB770(void*);   // 0x00000001452CB770
void* sub_00000001452CB830(void*);   // 0x00000001452CB830
void* sub_00000001452CB850(void*, void*);   // 0x00000001452CB850
void* sub_00000001452CBC30(void*);   // 0x00000001452CBC30
void* sub_00000001452CC650(void*, void*);   // 0x00000001452CC650
void* sub_00000001452CDFE0(void*);   // 0x00000001452CDFE0
namespace classic { namespace protocol { namespace v1 { namespace lobby { namespace LobbyMember { 
bool has_field10(void*);   // 0x00000001452CE0A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}}}}}
void* sub_00000001452CE170(void*);   // 0x00000001452CE170
int sub_00000001452CE4B0(void*);   // 0x00000001452CE4B0
void* sub_00000001452CE4D0(void*);   // 0x00000001452CE4D0
bool sub_00000001452CE790(void*);   // 0x00000001452CE790
bool sub_00000001452D0800(Object_1452D0800*);   // 0x00000001452D0800
void* sub_00000001452D1670(void*);   // 0x00000001452D1670

// 0x00000001452C16E0
void* sub_00000001452C16E0(Object_1452C16E0* pArg1, void* pArg2)
{
    sub_00000001452C1270(pArg1);
    pArg1->p00 = g_00000001493C16A0;
    pArg1->p08 = sub_00000001452CE170(pArg2);
    pArg1->n10 = (unsigned char)sub_00000001452CE790(pArg2);
    pArg1->n11 = (unsigned char)sub_00000001452D0800((Object_1452D0800*)pArg2);
    pArg1->p18 = sub_00000001452CDFE0(pArg2);
    pArg1->n20 = sub_00000001452CB770(pArg2);
    void* pLocal1 = &pArg1->n28;
    ((Class_140339790*)pLocal1)->D2Value1414FAA90Strc(sub_00000001452D1670(pArg2));
    void* pLocal2 = &pArg1->n50;
    ((Class_140339790*)pLocal2)->D2Value1414FAA90Strc(sub_00000001452CB830(pArg2));
    ((Class_140339790*)(&pArg1->n78))->D2Value1414FAA90Strc((void*)&(const Temp_140335510&)(classic::protocol::v1::lobby::LobbyMember::has_field10(pArg2) ? Temp_140335510(sub_00000001452CBC30(pArg2)) : Made_140339830()));
    pArg1->nA0 = sub_00000001452CE4B0(pArg2);
    sub_00000001452BF8F0(&pArg1->nA8);
    void* pLocal3 = sub_00000001452CB750(pArg2);
    void* pLocal4;
    sub_00000001452CB850(pLocal3, &pLocal4);
    void* pLocal5;
    sub_00000001452CC650(pLocal3, &pLocal5);
    for (; sub_00000001452C3060(&pLocal4, &pLocal5); sub_00000001452C3B90(&pLocal4))
    {
        void* pLocal6 = sub_00000001452C3A30(&pLocal4);
        void* pLocal7 = &pArg1->nA8;
        sub_00000001452BA2C0(pLocal7, Object_140339790(sub_00000001452CE4D0(pLocal6)), pLocal6);
    }
    return pArg1;
}
