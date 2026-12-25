// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC78E0;
struct Object_144ADCAF0;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144AC78E0
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
    char _unk0x00[0xD0];
};
}}

int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144ADCAF0(Object_144ADCAF0*, unsigned char);   // 0x0000000144ADCAF0
void sub_0000000144B17240(void*, int, void*, void*, int);   // 0x0000000144B17240
void sub_0000000144E32F50(void*);   // 0x0000000144E32F50
// iblis: differs a destructor, called for a part of the object
void sub_0000000144E33560(void*, void*);   // 0x0000000144E33560

// 0x0000000144AC78E0
void sub_0000000144AC78E0(Object_144AC78E0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    bgs::protocol::Header tLocal1;
    sub_0000000144E33560(&tLocal1, pArg3);
    sub_0000000144ADCAF0((Object_144ADCAF0*)(&tLocal1), 1);
    void* pLocal2 = &pArg1->n178;
    sub_0000000144B17240(pLocal2, sub_0000000144AC1EB0(pArg1), &tLocal1, pArg2, nArg4);
    sub_0000000144E32F50(&tLocal1);
}
