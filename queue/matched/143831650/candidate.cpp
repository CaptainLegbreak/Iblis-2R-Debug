// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143831650;
struct Object_143831650
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
};

struct Element_140889CB0
{
    ~Element_140889CB0();   // 0x0000000140886B70
    void* _unk0x00[1];
};
extern char g_000000014827DAD8[];   // 0x000000014827DAD8
void sub_0000000140591140(void*);   // 0x0000000140591140

// 0x0000000143831650
void sub_0000000143831650(Object_143831650* pArg1)
{
    pArg1->p00 = g_000000014827DAD8;
    ((Element_140889CB0*)(&pArg1->n38))->Element_140889CB0::~Element_140889CB0();
    sub_0000000140591140(pArg1);
    ((Element_140889CB0*)(&pArg1->n10))->Element_140889CB0::~Element_140889CB0();
}
