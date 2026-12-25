// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C27F40;
struct Object_140C27F40
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
    unsigned char n148;                 // 0x148
};

int SUNITDMG_GetHitClass(void*, int);   // 0x0000000140C27CE0

// 0x0000000140C27F40
void SUNITDMG_SetHitClassIfUnset(void* pArg1, void* pArg2, void* pArg3, Object_140C27F40* pArg4)
{
    if (!pArg4->n148 && !(pArg4->n144 & 240))
    {
        pArg4->n144 = SUNITDMG_GetHitClass(pArg4, pArg4->n144);
    }
}
