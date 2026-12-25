// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141972410;
struct Object_141972410_1;
struct Object_141972410_2;
struct Object_141972410_3;
struct Object_141972410
{
    unsigned char n00;                  // 0x00
};
struct Object_141972410_1
{
    void* p00;                          // 0x00
    Object_141972410* p08;              // 0x08
    Object_141972410_3* p10;            // 0x10
};
struct Object_141972410_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_141972410_3
{
    void* p00;                          // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
namespace crashy { namespace Report { 
void add_attachment(void*, void*, unsigned char);   // 0x00000001438237F0
}}

// 0x0000000141972410
bool sub_0000000141972410(Object_141972410_1* pArg1, Object_141972410_2* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->p08->n00);
    void* pLocal2 = pArg1->p00;
    sub_0000000140940CE0(pLocal2, pLocal1, &pArg2->n0C);
    void* pLocal3 = pArg1->p10->p00;
    crashy::Report::add_attachment(pLocal3, pArg1->p00, 1);
    return true;
}
