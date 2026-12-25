// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140679C10;
struct Object_142A0C3B0;
struct Object_142A0C3B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x117];
    unsigned char n128;                 // 0x128
};

struct sub_000000014AFBEFA0_Static
{
    ~sub_000000014AFBEFA0_Static();   // 0x00000001429C2190
    void* _unk0x00[1];
};
void sub_0000000140679C10(Object_140679C10*);   // 0x0000000140679C10
void sub_00000001429C1760(void*);   // 0x00000001429C1760

// 0x0000000142A0C3B0
void sub_0000000142A0C3B0(Object_142A0C3B0* pArg1)
{
    sub_00000001429C1760(&pArg1->n128);
    sub_0000000140679C10((Object_140679C10*)(&pArg1->n10));
    ((sub_000000014AFBEFA0_Static*)(&pArg1->n00))->sub_000000014AFBEFA0_Static::~sub_000000014AFBEFA0_Static();
}
