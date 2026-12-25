// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143834060;
struct Object_143834060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};

int sub_000000014088AEB0();   // 0x000000014088AEB0
bool sub_000000014088AF40(void*, void*);   // 0x000000014088AF40
int sub_0000000143831040(void*, unsigned char);   // 0x0000000143831040

// 0x0000000143834060
void* sub_0000000143834060(Object_143834060* pArg1, unsigned char nArg2)
{
    int nLocal2;
    int nLocal1;
    if (!pArg1->p08 || (nLocal1 = sub_0000000143831040(pArg1->p08, nArg2), nLocal2 = sub_000000014088AEB0(), sub_000000014088AF40(&nLocal2, &nLocal1)))
    {
        pArg1->n00 = 1;
    }
    return pArg1;
}
