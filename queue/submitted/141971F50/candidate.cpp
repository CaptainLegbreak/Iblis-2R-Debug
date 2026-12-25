// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141971F50;
struct Object_141971F50_1;
struct Object_141971F50_2;
struct Object_141971F50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_141971F50_2* p10;            // 0x10
};
struct Object_141971F50_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_141971F50_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
namespace crashy { namespace Report { 
void add_attachment(void*, void*, unsigned char);   // 0x00000001438237F0
}}

// 0x0000000141971F50
bool sub_0000000141971F50(Object_141971F50* pArg1, Object_141971F50_1* pArg2)
{
    sub_0000000140940CE0(pArg1->p00, pArg1->p08, &pArg2->n0C);
    void* pLocal1 = pArg1->p10->p00;
    crashy::Report::add_attachment(pLocal1, pArg1->p00, 1);
    return true;
}
