// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct Object_140BC19B0;
struct Object_140E51B70;
struct Object_140E51B70_1;
struct UNIT;
struct Object_140E51B70_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140E51B70* p18;                  // 0x18
};
struct Object_140E51B70
{
    void* p00;                              // 0x00
    D2DamageStrc* p08;                      // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
};
struct D2DamageStrc
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x17A];
};

int sub_00000001409F6B60(void*, int);   // 0x00000001409F6B60
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
bool sub_0000000140BF8210(void*, void*, void*, void*, int, int, void*, int);   // 0x0000000140BF8210
void sub_0000000140C1E5D0(void*, void*, void*, void*, unsigned char);   // 0x0000000140C1E5D0
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
void sub_0000000140C21650(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140C21650
void Damage_14034DCB0(D2DamageStrc*, D2DamageStrc const*);   // 0x0000000140C2DC50

// 0x0000000140E51B70
int sub_0000000140E51B70(Object_140E51B70_1* pArg1, UNIT* pArg2)
{
    Object_140E51B70* pLocal1 = pArg1->p18;
    D2DamageStrc tLocal2;
    Damage_14034DCB0(&tLocal2, (D2DamageStrc const*)pLocal1->p08);
    int nLocal3 = 1;
    int nLocal4 = sub_00000001409F6B60(pArg1->p08, 1);
    sub_0000000140BF8210(pArg1->p00, pArg1->p08, pArg2, pLocal1->p00, pLocal1->n10, pLocal1->n14, &tLocal2, nLocal4);
    if (!(tLocal2.wResultFlags & 1))
    {
        int nLocal5 = 1;
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal2));
        return nLocal5;
    }
    tLocal2.n00 |= pLocal1->n1C;
    if (pLocal1->n20)
        sub_0000000140C21650(pArg1->p00, pArg1->p08, pArg2, &tLocal2, 0, pLocal1->n20);
    sub_0000000140C1E5D0(pArg1->p00, pArg1->p08, pArg2, &tLocal2, 128);
    Drain(pArg1->p00, pArg1->p08, pArg2, nLocal4, true);
    int nLocal6 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal2));
    return nLocal6;
}
