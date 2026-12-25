// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140E08B50;
struct Object_140E08B50_1;
struct Object_140E08B50_2;
struct Object_140E08B50_3;
struct Object_140E08B50_4;
struct Object_140E08B50
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_140E08B50_1
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
};
struct Object_140E08B50_2
{
    void* p00;                          // 0x00
};
struct Object_140E08B50_3
{
    void* p00;                          // 0x00
};
struct Object_140E08B50_4
{
    Object_140E08B50_3* p00;            // 0x00
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int sub_0000000140E08AF0(short);   // 0x0000000140E08AF0
void sub_00000001419F34C0(unsigned char*, int);   // 0x00000001419F34C0

// 0x0000000140E08B50
void sub_0000000140E08B50(void* pArg1, Object_140E08B50_1* pArg2, unsigned short nArg3)
{
    void* pLocal1 = &((Object_140E08B50*)UnitGetPlayerInfo((UNIT*)pArg1))->nA8;
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)pArg2->n104 << 3;
    Object_140E08B50_4* pLocal3 = (Object_140E08B50_4*)((Object_140E08B50_2*)((char*)pLocal1 + nLocal2))->p00;
    int nLocal4 = sub_0000000140E08AF0((short)nArg3);
    void* pLocal5 = pLocal3->p00->p00;
    sub_00000001419F34C0((unsigned char*)pLocal5, nLocal4);
}
