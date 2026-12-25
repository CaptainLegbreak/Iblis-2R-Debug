// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409DCB60;
struct UNIT;
struct Object_140A06570;
struct Object_140A06570_1;
struct Object_140A06570
{
    Object_140A06570_1* p00;            // 0x00
};
struct Object_140A06570_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

int sub_00000001409DCB60(Object_1409DCB60*, int);   // 0x00000001409DCB60
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetSeqCurrentFrame(UNIT*);   // 0x00000001409F5510
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0

// 0x0000000140A06570
bool sub_0000000140A06570(Object_140A06570* pArg1)
{
    unsigned char nLocal1 = sub_00000001409F3980((UNIT*)pArg1->p00, 0x4000000) ? true : false;
    int nLocal2 = !nLocal1 && !pArg1->p00->p40 ? UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1->p00) : UnitGetSeqCurrentFrame((UNIT*)pArg1->p00);
    bool nLocal3 = 0;
    if (nLocal1)
    {
        nLocal3 = nLocal2 % 2 != 0;
    }
    else
    {
        int nLocal4 = sub_00000001409DCB60((Object_1409DCB60*)pArg1->p00, nLocal2);
        nLocal3 = nLocal2 >= nLocal4;
    }
    return (bool)nLocal3;
}
