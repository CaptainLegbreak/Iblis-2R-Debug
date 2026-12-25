// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140CC8240_1;
struct Object_140E9FD20_1;
struct Object_140EE21A0;
struct UNIT;
struct Object_140EDE870;
struct Object_140EDE870_1;
struct Object_140EDE870_2;
struct Object_140EDE870
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140EDE870_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_140EDE870_2
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
void* sub_0000000140CC8240(void*, void*, Object_140CC8240_1*);   // 0x0000000140CC8240
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC8830(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
int sub_0000000140E9FCA0(D2GameStrc*);   // 0x0000000140E9FCA0
int sub_0000000140E9FD20(D2GameStrc*, Object_140E9FD20_1*);   // 0x0000000140E9FD20
int sub_0000000140E9FDD0(void*);   // 0x0000000140E9FDD0
bool sub_0000000140EE2000(void*, void*, void*);   // 0x0000000140EE2000
bool sub_0000000140EE21A0(D2GameStrc*, UNIT*, Object_140EE21A0**);   // 0x0000000140EE21A0

// 0x0000000140EDE870
void sub_0000000140EDE870(Object_140EDE870_2* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140EE2000(pArg1, pArg2, pArg3))
    {
        Object_140EDE870_1* pLocal1 = (Object_140EDE870_1*)sub_0000000140CC5580((UNIT*)pArg2, 7, 0);
        if (!sub_0000000140E9FCA0((D2GameStrc*)pArg1))
        {
            Object_140EDE870 tLocal2;
            tLocal2.n00 = pLocal1->n14;
            tLocal2.n04 = pLocal1->n18;
            int nLocal3 = 1;
            if (sub_0000000140E9FD20((D2GameStrc*)pArg1, (Object_140E9FD20_1*)(&tLocal2)))
            {
                nLocal3 = 0;
            }
            if (pLocal1->n1C < pArg1->n170 && pArg1->n170 - pLocal1->n1C < 200)
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
                return;
            }
            if ((unsigned int)sub_0000000140E900A0((UNIT*)pArg2, tLocal2.n00, tLocal2.n04) > 1)
            {
                sub_0000000140CC83E0((D2GameStrc*)pArg1, (UNIT*)pArg2, tLocal2.n00, tLocal2.n04);
                pLocal1->n1C = pArg1->n170;
                return;
            }
            else
            {
                if (nLocal3)
                {
                    if (!sub_0000000140EE21A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140EE21A0**)pArg3))
                    {
                        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
                    }
                    else
                    {
                        pLocal1->n1C = pArg1->n170;
                    }
                }
                else
                {
                    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
                }
            }
            return;
        }
        if (pLocal1)
        {
            int nLocal4 = 0;
            int nLocal6;
            void* pLocal5 = sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal6));
            nLocal4 = sub_0000000140E8FF90((UNIT*)pArg2, (UNIT*)pLocal5);
            if (sub_0000000140E9FDD0(pArg1) && (unsigned int)sub_0000000140E900A0((UNIT*)pArg2, pLocal1->n14, pLocal1->n18 - 3) > 2)
            {
                sub_0000000140CC83E0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n14, pLocal1->n18 - 3);
                return;
            }
            if ((unsigned int)sub_0000000140E900A0((UNIT*)pArg2, pLocal1->n14, pLocal1->n18 - 3) > 7)
            {
                sub_0000000140CC83E0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->n14, pLocal1->n18 - 3);
                return;
            }
            if (!sub_0000000140EE21A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140EE21A0**)pArg3) && pLocal5 && pLocal5 != pArg2)
            {
                if (!UnitGetType((UNIT*)pLocal5))
                {
                    if (nLocal4 < 12)
                    {
                        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 1000) < 100)
                        {
                            sub_0000000140CC8830(pArg1, pArg2, (UNIT*)pLocal5, 2, 0);
                        }
                        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 200);
                        return;
                    }
                    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
                }
                if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 1000) < 50)
                {
                    sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, 3);
                    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 120);
                    return;
                }
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 120);
    }
}
