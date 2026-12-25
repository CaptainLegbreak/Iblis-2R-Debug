// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144915E30;
struct Object_144915E30
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};

void sub_00000001448C61B0(void*, void*, void*, void*, void*);   // 0x00000001448C61B0
void* sub_00000001448F7730(void*);   // 0x00000001448F7730

// 0x0000000144915E30
void sub_0000000144915E30(Object_144915E30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7730(&pArg1->n28);
    sub_00000001448C61B0(pLocal1, pArg2, pArg3, &pArg1->n08, pLocal2);
}
