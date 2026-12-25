// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443AD640;
struct Object_1443AD640_1;
struct Object_1443AD640_2;
struct Object_1443AD640_3;
struct Object_1443AD640_4;
struct Object_1443AD640
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                // 0x12C0
};
struct Object_1443AD640_2
{
    int _unk0x00[1];
};
struct Object_1443AD640_3
{
    int _unk0x00[1];
};
struct Object_1443AD640_4
{
    int _unk0x00[1];
};
struct Object_1443AD640_1
{
    char _unk0x00[0x160];
    Object_1443AD640_2 a160[128];
    Object_1443AD640_3 a360[128];
    Object_1443AD640_4 a560[413];
    int nBD4;                           // 0xBD4
    int nBD8;                           // 0xBD8
    int nBDC;                           // 0xBDC
    int nBE0;                           // 0xBE0
    int nBE4;                           // 0xBE4
};

int sub_00000001443E9020(int);   // 0x00000001443E9020
int sub_00000001443E9070(int, int);   // 0x00000001443E9070
int sub_00000001443E90D0(int, int);   // 0x00000001443E90D0
int sub_00000001443E9130(int, int);   // 0x00000001443E9130
int sub_00000001443E91A0(int, int);   // 0x00000001443E91A0
unsigned short sub_00000001443E9210(int, int);   // 0x00000001443E9210

// 0x00000001443AD640
void sub_00000001443AD640(Object_1443AD640* pArg1)
{
    Object_1443AD640_1* pLocal1 = (Object_1443AD640_1*)(&pArg1->n12C0);
    int nLocal2 = 0;
    for (; nLocal2 < 128; ++nLocal2)
    {
        ((unsigned short*)(&pLocal1->a160[nLocal2]))[0] = (unsigned short)sub_00000001443E9070(nLocal2, pLocal1->nBD4);
        ((unsigned short*)(&pLocal1->a360[nLocal2]))[0] = (unsigned short)sub_00000001443E90D0(nLocal2, pLocal1->nBD8);
        ((unsigned short*)(&pLocal1->a560[nLocal2]))[0] = (unsigned short)sub_00000001443E91A0(nLocal2, pLocal1->nBE0);
        ((unsigned short*)(&pLocal1->a160[nLocal2]))[1] = (unsigned short)sub_00000001443E9020(nLocal2);
        ((unsigned short*)(&pLocal1->a360[nLocal2]))[1] = (unsigned short)sub_00000001443E9130(nLocal2, pLocal1->nBDC);
        ((unsigned short*)(&pLocal1->a560[nLocal2]))[1] = sub_00000001443E9210(nLocal2, pLocal1->nBE4);
    }
}
