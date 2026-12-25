// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF4090;
struct Object_142DF4090
{
    char _unk0x00[0x608];
    unsigned char n608;                 // 0x608
    unsigned char n609;                 // 0x609
    char _unk0x60A[0x2];
    int n60C;                           // 0x60C
    int n610;                           // 0x610
};

void sub_0000000142DF41F0(void*, void*);   // 0x0000000142DF41F0

// 0x0000000142DF4090
void sub_0000000142DF4090(Object_142DF4090* pArg1, void* pArg2)
{
    sub_0000000142DF41F0(pArg1, pArg2);
    pArg1->n60C = 0;
    pArg1->n610 = 0;
    pArg1->n609 = 0;
    pArg1->n608 = 0;
}
