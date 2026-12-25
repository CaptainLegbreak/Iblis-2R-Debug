// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E8D970;
struct Object_140E8D970
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437A4F50(void*, void*, int);   // 0x00000001437A4F50

// 0x0000000140E8D970
void* sub_0000000140E8D970(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001437A4F50(pArg1, pArg2, nArg3);
    if (pArg2 > (void*)0)
    {
        void* pLocal2 = pArg1;
        ((Object_140E8D970*)((char*)pLocal2 + (pLocal1 < pArg2 ? (long long)pLocal1 : 0)))->n00 = 0;
    }
    return pLocal1;
}
