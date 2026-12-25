// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A0A400;
struct Object_144A0A400
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};

void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
void* sub_0000000144810180(void*);   // 0x0000000144810180
void sub_0000000144C862E0(void*, void*);   // 0x0000000144C862E0

// 0x0000000144A0A400
void* sub_0000000144A0A400_Arg(Object_144A0A400* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144C862E0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n40;
    sub_0000000140C8B280(pLocal2, sub_0000000144810180(pArg4));
    return pArg1;
}
