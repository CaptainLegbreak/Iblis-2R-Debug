// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143CF5230;
struct Object_143CF5230
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x2E7];
    unsigned char n340;                 // 0x340
};

bool sub_000000014055D220(D2LogLockStrc*);   // 0x000000014055D220
void sub_0000000143CF1720(void*);   // 0x0000000143CF1720
void sub_0000000143CF2D50(void*);   // 0x0000000143CF2D50

extern void* g_00000001485EAAB0[];   // 0x00000001485EAAB0

// 0x0000000143CF5230
void* sub_0000000143CF5230(Object_143CF5230* pArg1)
{
    sub_0000000143CF1720(pArg1);
    pArg1->p00 = g_00000001485EAAB0;
    pArg1->n50 = 0;
    sub_0000000143CF2D50(&pArg1->n58);
    sub_000000014055D220((D2LogLockStrc*)(&pArg1->n340));
    return pArg1;
}
