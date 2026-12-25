// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448576B0;
struct Object_1448576B0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_000000014483DC90(void*, void*, void*);   // 0x000000014483DC90

// 0x00000001448576B0
void sub_00000001448576B0(Object_1448576B0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000144817620(&pArg1->n08);
    sub_000000014483DC90(pLocal1, &pArg1->n30, pLocal2);
}
