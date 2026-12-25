// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB86E0;
struct Object_143FB86E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};

extern char g_00000001489D8240[];   // 0x00000001489D8240
void sub_0000000143FB8550(void*);   // 0x0000000143FB8550

// 0x0000000143FB86E0
void* sub_0000000143FB86E0(Object_143FB86E0* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    sub_0000000143FB8550(pArg1);
    pArg1->p00 = g_00000001489D8240;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    pArg1->n14 = nArg4;
    return pArg1;
}
