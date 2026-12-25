// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140D46770;
struct Object_140D46770
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140CE1F10(void*, void*, void*, unsigned char, void*, void*);   // 0x0000000140CE1F10
void* sub_0000000140D0C150(void*);   // 0x0000000140D0C150

// 0x0000000140D46770
void sub_0000000140D46770(Object_140D46770* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p18, 0, pArg1->n00);
    if (pLocal1 && nArg2)
    {
        void* pLocal2 = sub_0000000140D0C150(&pArg1->n08);
        void* pLocal3 = pArg1->p18;
        sub_0000000140CE1F10(pLocal3, pLocal1, &pArg1->n20, 1, &pArg1->n38, pLocal2);
    }
}
