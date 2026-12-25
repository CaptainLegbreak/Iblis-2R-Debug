// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144C9FCF0;
struct Object_144C9FCF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

extern char g_0000000149149C40[];   // 0x0000000149149C40
void sub_0000000144CA2AF0(void*, void*);   // 0x0000000144CA2AF0
void sub_0000000144CA2D20(void*, void*);   // 0x0000000144CA2D20
void sub_0000000144CA32D0(void*);   // 0x0000000144CA32D0

// 0x0000000144C9FCF0
void* sub_0000000144C9FCF0(Object_144C9FCF0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144CA32D0(pArg1);
    pArg1->p00 = g_0000000149149C40;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144CA2AF0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144CA2D20(pLocal2, pArg2);
    return pArg1;
}
