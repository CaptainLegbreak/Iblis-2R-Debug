// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416871D0;
struct Object_1416891F0;
struct Object_141686FC0;
struct Object_141686FC0_1;
struct Object_141686FC0_2;
struct Object_141686FC0
{
    float f00;                          // 0x00
};
struct Object_141686FC0_1
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
    int nE0;                            // 0xE0
    char _unk0xE4[0x1E8];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
};
struct Object_141686FC0_2
{
    int n00;                            // 0x00
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415B0C20(void*, int);   // 0x00000001415B0C20
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001416871D0(Object_1416871D0*);   // 0x00000001416871D0
bool sub_0000000141687E70(void*, int);   // 0x0000000141687E70
int sub_00000001416891F0(Object_1416891F0*);   // 0x00000001416891F0
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141686FC0
bool sub_0000000141686FC0(Object_141686FC0_1* pArg1, float fArg2)
{
    if (fArg2 != sub_00000001416871D0((Object_1416871D0*)pArg1))
    {
        float fLocal1 = 1.0f;
        float fLocal2 = 0.0f;
        fArg2 = ((Object_141686FC0*)sub_0000000140539080(&fArg2, &fLocal2, &fLocal1))->f00;
        int nLocal3 = sub_00000001416891F0((Object_1416891F0*)pArg1);
        int nLocal4 = 0;
        int nLocal5 = pArg1->nE0 == 2 ? sub_000000014069E540(pArg1->pD8) : sub_00000001406BBDB0(pArg1->pD8);
        int nLocal6 = (int)((float)sub_00000001416891F0((Object_1416891F0*)pArg1) * fArg2);
        int nLocal7 = ((Object_141686FC0_2*)sub_0000000140352A80(&nLocal6, &nLocal3, &nLocal4))->n00;
        int nLocal8 = nLocal7 - nLocal5;
        int nLocal9 = 0;
        if (pArg1->nE0 == 2)
        {
            void* pLocal10 = pArg1->pD8;
            sub_00000001415B0C20(pLocal10, nLocal7);
            nLocal9 = nLocal8 > 0 ? 0 : 1;
        }
        else
        {
            void* pLocal11 = pArg1->pD8;
            sub_00000001415B0BC0(pLocal11, nLocal7);
            nLocal9 = nLocal8 > 0 ? 2 : 3;
        }
        if ((void*)(long long)pArg1->n2CC >= sub_000000014168C970(&pArg1->n2D0))
        {
            return sub_0000000141687E70(pArg1, nLocal9);
        }
    }
}
