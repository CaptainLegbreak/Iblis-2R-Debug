// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct UNIT;
struct Object_140469250;
struct Object_140469250_1;
struct Object_140469250_2;
struct Object_140469250_3;
struct Object_140469250_4;
struct Object_140469250
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140469250_1
{
    int n00;                            // 0x00
};
struct Object_140469250_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140469250_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140469250_4
{
    unsigned char n00;                  // 0x00
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014057BCB0(void*, void*, void*, void*, unsigned char);   // 0x000000014057BCB0
void sub_000000014090B7B0(unsigned char, void*, void*, void*, void*, void*);   // 0x000000014090B7B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A09C00(void*);   // 0x0000000140A09C00
// iblis: differs the caller takes 4 bytes
void sub_0000000140A09F10(void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A09F10

// 0x0000000140469250
void SCMD_GetRoomLight(void* pArg1, Object_140469250_1* pArg2, Object_140469250_2* pArg3, Object_140469250_3* pArg4, Object_140469250_4* pArg5, int nArg6, unsigned char nArg7)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_140469250*)GetGlobalInitParams())->n9CF;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    int nLocal5 = 0;
    if (nArg6)
    {
        nLocal5 = sub_000000014057BCB0(pArg1, &nLocal2, &nLocal3, &nLocal4, nArg7);
    }
    if (!nLocal2 && !nLocal3 && !nLocal4)
    {
        unsigned char nLocal6;
        sub_000000014090B7B0(nLocal1, pArg1, &nLocal6, &nLocal2, &nLocal3, &nLocal4);
        nLocal5 = nLocal6;
    }
    if (!nLocal2 && !nLocal3 && !nLocal4)
    {
        sub_0000000140A09F10(gpGlobal_007A0634, &nLocal2, &nLocal3, &nLocal4);
        nLocal5 = sub_0000000140A09C00(gpGlobal_007A0634);
    }
    pArg2->n00 = nLocal5;
    pArg3->n00 = nLocal2;
    pArg4->n00 = nLocal3;
    pArg5->n00 = nLocal4;
}
