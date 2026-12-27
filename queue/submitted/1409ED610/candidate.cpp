// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1409ED610;
struct Object_1409ED610
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    char _unk0x54[0x2C];
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
};

int sub_00000001404D38A0(void*);   // 0x00000001404D38A0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001409F3640(float, float, float);   // 0x00000001409F3640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

extern int g_0000000145CD29D0[];   // 0x0000000145CD29D0

// 0x00000001409ED610
void sub_00000001409ED610(Object_1409ED610* pArg1, float fArg2)
{
    int nLocal1 = 8;
    fArg2 = sub_00000001409F3640(fArg2, 0.0f, 64.0f);
    switch (UnitGetType((UNIT*)pArg1->p40))
    {
    case 2:
    case 4:
        pArg1->f80 = fArg2;
        break;
    case 3:
        if (!(pArg1->n48 & 64))
        {
            pArg1->f80 = fArg2;
        }
        break;
    default:
    {
        int nLocal2 = (unsigned char)((unsigned char)(int)fArg2 - (unsigned char)(int)pArg1->f80 & 63);
        int nLocal3 = g_0000000145CD29D0[nLocal2];
        pArg1->f84 = fArg2;
        if (!nLocal3)
        {
            pArg1->f80 = pArg1->f84;
            break;
        }
        if (pArg1->n50 == 17)
        {
            nLocal3 = sub_00000001404D38A0(&nLocal3) << 3;
        }
        pArg1->f88 = (float)nLocal3;
    }
    }
}
