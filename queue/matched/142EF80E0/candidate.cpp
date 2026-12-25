// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF80E0;
struct Object_142EF80E0
{
    void* p00;                          // 0x00
};

void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590

// 0x0000000142EF80E0
void* sub_0000000142EF80E0(Object_142EF80E0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = sub_0000000142EF8B50();
    sub_0000000142EF9590(pLocal1, pArg2, pArg3, pArg4, nArg5);
    return pArg1;
}
