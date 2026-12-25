// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145281610;
struct Object_145281610
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x6F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                  // 0xB0
};

extern char g_00000001493B7E10[];   // 0x00000001493B7E10
void* sub_00000001452806B0(void*);   // 0x00000001452806B0
void sub_00000001452806F0(void*);   // 0x00000001452806F0
void sub_0000000145281480(void*);   // 0x0000000145281480
void* sub_0000000145849360(void*);   // 0x0000000145849360

// 0x0000000145281610
void* sub_0000000145281610(Object_145281610* pArg1)
{
    sub_0000000145281480(pArg1);
    pArg1->p00 = g_00000001493B7E10;
    sub_0000000145849360(&pArg1->n08);
    sub_00000001452806F0(&pArg1->n78);
    sub_00000001452806B0(&pArg1->nB0);
    return pArg1;
}
