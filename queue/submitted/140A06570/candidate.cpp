// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A06570;
struct Object_140A06570
{
    UNIT* p00;                          // 0x00
};
struct UNIT
{
    char _unk0x00[0x40];
    void* hAnimSequence;                // 0x40
};

int sub_00000001409DCB60(UNIT*, int);   // 0x00000001409DCB60
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetSeqCurrentFrame(UNIT*);   // 0x00000001409F5510
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0

// 0x0000000140A06570
bool sub_0000000140A06570(Object_140A06570* pArg1)
{
    unsigned char nLocal1 = sub_00000001409F3980((UNIT*)pArg1->p00, 0x4000000) ? true : false;
    int nLocal2 = !nLocal1 && !pArg1->p00->hAnimSequence ? UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1->p00) : UnitGetSeqCurrentFrame((UNIT*)pArg1->p00);
    bool nLocal3 = 0;
    if (nLocal1)
    {
        nLocal3 = nLocal2 % 2 != 0;
    }
    else
    {
        int nLocal4 = sub_00000001409DCB60((UNIT*)pArg1->p00, nLocal2);
        nLocal3 = nLocal2 >= nLocal4;
    }
    return (bool)nLocal3;
}
