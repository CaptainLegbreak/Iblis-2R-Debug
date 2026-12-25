// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct Object_1408E2C80;
struct UNIT;
struct Object_1408E3220;
struct Object_1408E3220_1;
struct Object_1408E3220_2;
struct Object_1408E3220_3;
struct Object_1408E3220_4;
struct Object_1408E3220
{
    unsigned long long n00;             // 0x00
};
struct Object_1408E3220_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408E3220_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1408E3220_4
{
    short n00;                          // 0x00
    char _unk0x02[0xE];
};
struct Object_1408E3220_3
{
    Object_1408E3220_4 a00[1];
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
void sub_00000001408E2C80(UNIT*, D2StatListStrc*, Object_1408E2C80*);   // 0x00000001408E2C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
bool sub_0000000140A4B940(unsigned char, int, int);   // 0x0000000140A4B940

// 0x00000001408E3220
void sub_00000001408E3220(void* pArg1, void* pArg2, void* pArg3, Object_1408E3220_3* pArg4, void* pArg5)
{
    sub_00000001408E2C80((UNIT*)pArg1, (D2StatListStrc*)pArg2, (Object_1408E2C80*)pArg3);
    if ((UnitGetType((UNIT*)pArg1) == 4 && !sub_0000000140A406E0(pArg1)) || !pArg4 || !sub_00000001406011D0(pArg5))
    {
        sub_00000001404B6510(pArg5);
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < ((Object_1408E3220*)sub_0000000140601460(pArg5))->n00; ++nLocal2)
    {
        if (((Object_1408E3220_1*)pArg4)[nLocal2].n08 == ((Object_1408E3220_1*)pArg4)[nLocal2].n0C)
        {
            continue;
        }
        void* pLocal3 = sub_00000001408B8430(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00);
        if (!pLocal3)
        {
            continue;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 48) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 49))
        {
            ((Object_1408E3220_2*)pArg3)[4].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[4].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[4].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 49) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 48))
        {
            ((Object_1408E3220_2*)pArg3)[4].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[4].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[4].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 50) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 51))
        {
            ((Object_1408E3220_2*)pArg3)[3].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[3].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[3].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 51) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 50))
        {
            ((Object_1408E3220_2*)pArg3)[3].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[3].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[3].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 52) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 53))
        {
            ((Object_1408E3220_2*)pArg3)[6].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[6].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[6].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 53) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 52))
        {
            ((Object_1408E3220_2*)pArg3)[6].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[6].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[6].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 54) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 55))
        {
            ((Object_1408E3220_2*)pArg3)[2].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[2].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[2].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 55) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 54))
        {
            ((Object_1408E3220_2*)pArg3)[2].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[2].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[2].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 57) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 58))
        {
            ((Object_1408E3220_2*)pArg3)[5].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[5].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[5].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 58) && !sub_0000000140A4B940(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 57))
        {
            ((Object_1408E3220_2*)pArg3)[5].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[5].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[5].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (pArg4->a00[nLocal2].n00 == 27)
        {
            ((Object_1408E3220_2*)pArg3)[0].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[0].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[0].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (pArg4->a00[nLocal2].n00 == 28)
        {
            ((Object_1408E3220_2*)pArg3)[0].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[0].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[0].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (pArg4->a00[nLocal2].n00 == 29)
        {
            ((Object_1408E3220_2*)pArg3)[1].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[1].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[1].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
            ((Object_1408E3220_2*)pArg3)[1].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[1].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[1].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
    }
    sub_00000001404B6510(pArg5);
}
