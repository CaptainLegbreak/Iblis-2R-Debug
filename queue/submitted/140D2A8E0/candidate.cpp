// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140D2A8E0;
struct Object_140D2A8E0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CE5730(void*, void*, void*, unsigned char);   // 0x0000000140CE5730

// 0x0000000140D2A8E0
int sub_0000000140D2A8E0(Object_140D2A8E0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p08, 0, pArg1->n00);
    if (pLocal1 && nArg2)
    {
        return sub_0000000140CE5730(pArg1->p08, pLocal1, &pArg1->n10, 1);
    }
}
