// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC4C20;
struct Object_144AC4C20_1;
struct Object_144AC4C20_2;
struct Object_144AC4C20_3;
struct Object_144ADCAF0;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144AC4C20_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_144AC4C20_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x157];
    unsigned char n178;                     // 0x178
};
struct Object_144AC4C20_1
{
    char _unk0x00[0x18];
};
struct Object_144AC4C20
{
    char _unk0x00[0x10];
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
    char _unk0x00[0xD0];
};
}}
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBBC0(void*, void*);   // 0x0000000144ACBBC0
void* sub_0000000144ACD1D0(void*, void*, void*);   // 0x0000000144ACD1D0
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0
int sub_0000000144ADACA0(void*);   // 0x0000000144ADACA0
int sub_0000000144ADCA30(void*);   // 0x0000000144ADCA30
void sub_0000000144ADCAF0(Object_144ADCAF0*, unsigned char);   // 0x0000000144ADCAF0
void* sub_0000000144B0C330(void*);   // 0x0000000144B0C330
void* sub_0000000144B0D140(void*);   // 0x0000000144B0D140
int sub_0000000144B0D160(void*);   // 0x0000000144B0D160
void sub_0000000144B17240(void*, int, void*, void*, int);   // 0x0000000144B17240
void* sub_0000000144B18EA0(void*, int);   // 0x0000000144B18EA0
void sub_0000000144E32F50(void*);   // 0x0000000144E32F50
// iblis: differs a destructor, called for a part of the object
void sub_0000000144E33560(void*, void*);   // 0x0000000144E33560

// 0x0000000144AC4C20
void sub_0000000144AC4C20(Object_144AC4C20_2* pArg1, void* pArg2, int nArg3)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144AC7F90(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 0x494);
            Object_144AC4C20 tLocal4;
            void* pLocal5 = sub_0000000144A2F750(&tLocal3, sub_0000000144A31040(&tLocal4, (void*)"event", (void*)"outbound_context_timeout"));
            Object_144AC4C20_1 tLocal6;
            void* pLocal7 = sub_0000000144ACD1D0(&tLocal6, (void*)"context", pArg2);
            sub_0000000144ACBBC0(pLocal5, pLocal7);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    bgs::protocol::Header tLocal8;
    sub_0000000144E33560(&tLocal8, sub_0000000144B0C330(sub_0000000144B0D140(pArg2)));
    sub_0000000144A39C40(&tLocal8, sub_0000000144B0D160(pArg2));
    sub_0000000144ADCAF0((Object_144ADCAF0*)(&tLocal8), 1);
    void* pLocal9 = &pArg1->n20;
    void* pLocal10 = sub_0000000144AD5BF0(pLocal9, sub_0000000144ADCA30(&tLocal8));
    Object_144AC4C20_3* pLocal11 = pLocal10 ? (Object_144AC4C20_3*)sub_0000000144B18EA0(pLocal10, sub_0000000144ADACA0(&tLocal8)) : nullptr;
    void* pLocal12 = pLocal11 ? pLocal11->p28 : nullptr;
    void* pLocal13 = &pArg1->n178;
    sub_0000000144B17240(pLocal13, sub_0000000144AC1EB0(pArg1), &tLocal8, pLocal12, nArg3);
    sub_0000000144E32F50(&tLocal8);
}
