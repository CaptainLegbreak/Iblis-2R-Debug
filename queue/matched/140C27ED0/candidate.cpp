// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C27ED0;
struct Object_140C27ED0
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
    unsigned char n148;                 // 0x148
};

int sub_00000001409FE640(UNIT*);   // 0x00000001409FE640

// 0x0000000140C27ED0
void SUNITDMG_ApplyHitClass(void* pArg1, void* pArg2, void* pArg3, Object_140C27ED0* pArg4)
{
    if (!pArg4->n148 && !(pArg4->n144 & 15))
    {
        pArg4->n144 |= sub_00000001409FE640((UNIT*)pArg2);
    }
}
