// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14500A140;
struct Object_14500A140
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

extern char g_00000001493828A8[];   // 0x00000001493828A8
void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014500ACC0(void*);   // 0x000000014500ACC0

// 0x000000014500A140
void* sub_000000014500A140(Object_14500A140* pArg1)
{
    sub_000000014500ACC0(pArg1);
    pArg1->p00 = g_00000001493828A8;
    InlineString16(&pArg1->n08);
    InlineString16(&pArg1->n30);
    return pArg1;
}
