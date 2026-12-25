// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048D020;
struct Object_1405E8120;
struct UNIT;
struct Object_1405EE7B0;
struct Object_1405EE7B0_1;
struct Object_1405EE7B0_2;
struct Object_1405EE7B0_3;
struct Object_1405EE7B0_4;
struct Object_1405EE7B0_5;
struct Object_1405EE7B0_6;
struct Object_1405EE7B0_7;
struct Object_1405EE7B0
{
    float f00;                          // 0x00
};
struct Object_1405EE7B0_1
{
    Object_1405EE7B0* p00;              // 0x00
    Object_1405EE7B0_2* p08;            // 0x08
    Object_1405EE7B0_3* p10;            // 0x10
    Object_1405EE7B0_4* p18;            // 0x18
    Object_1405EE7B0_7* p20;            // 0x20
    Object_1405EE7B0_6* p28;            // 0x28
};
struct Object_1405EE7B0_2
{
    int n00;                            // 0x00
};
struct Object_1405EE7B0_3
{
    void* p00;                          // 0x00
};
struct Object_1405EE7B0_4
{
    void* p00;                          // 0x00
};
struct Object_1405EE7B0_5
{
    int n00;                            // 0x00
};
struct Object_1405EE7B0_6
{
    Object_1405EE7B0_5* p00;            // 0x00
};
struct Object_1405EE7B0_7
{
    char _unk0x00[0x1910];
    int n1910;                          // 0x1910
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014039F820(UNIT*, UNIT*, int);   // 0x000000014039F820
int sub_000000014039FB80(UNIT*, UNIT*, int);   // 0x000000014039FB80
int sub_000000014039FDF0(UNIT*, UNIT*, int);   // 0x000000014039FDF0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_00000001404892D0();   // 0x00000001404892D0
bool sub_000000014048D020(Object_14048D020*);   // 0x000000014048D020
void* sub_000000014051D4C0();   // 0x000000014051D4C0
unsigned char sub_00000001405E8120(Object_1405E8120*, UNIT*, UNIT*);   // 0x00000001405E8120
bool sub_00000001405EA8D0(void*, UNIT*, float, UNIT*, float);   // 0x00000001405EA8D0
bool sub_00000001405EB4B0(UNIT*, UNIT*, int);   // 0x00000001405EB4B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001405EE7B0
void sub_00000001405EE7B0(Object_1405EE7B0_1* pArg1, void* pArg2, float fArg3, int nArg4)
{
    bool nLocal1 = fArg3 > pArg1->p00->f00;
    if (pArg1->p08->n00 == 357)
    {
        if (nArg4 == 8 && !sub_000000014039F820((UNIT*)pArg1->p10->p00, (UNIT*)pArg2, 357) && !sub_000000014039FB80((UNIT*)pArg1->p10->p00, (UNIT*)pArg2, 357) && !sub_000000014039FDF0((UNIT*)pArg1->p10->p00, (UNIT*)pArg2, 357))
        {
            nLocal1 = 0;
        }
        else
        {
            if (pArg1->p18->p00)
            {
                void* pLocal2 = pArg1->p20;
                nLocal1 = sub_00000001405EA8D0(pLocal2, (UNIT*)pArg2, fArg3, (UNIT*)pArg1->p18->p00, pArg1->p00->f00);
            }
        }
    }
    if (nLocal1 && pArg1->p28->p00->n00 == 4)
    {
        if (!UnitGetType((UNIT*)pArg2))
        {
            void* pLocal4;
            void* pLocal3;
            int nLocal5;
            if ((nArg4 == 9 || (sub_0000000140391EC0((UNIT*)pArg2) && sub_0000000140391EC0(sub_000000014039CEC0(sub_0000000140367E00())))) && (pLocal3 = pArg1->p20, pLocal4 = sub_000000014039CEC0(sub_0000000140367E00()), sub_00000001405E8120((Object_1405E8120*)pLocal3, (UNIT*)pLocal4, (UNIT*)pArg2)))
            {
                nLocal5 = 1;
            }
            else
            {
                nLocal5 = 0;
            }
            nLocal1 = *(bool*)&*(unsigned char*)((char*)&nLocal5 + 0);
        }
        else
        {
            unsigned char nLocal6 = sub_0000000140336790() ? (unsigned char)sub_000000014048D020((Object_14048D020*)sub_000000014051D4C0()) : sub_00000001404032B0(12);
            if (UnitGetType((UNIT*)pArg2) == 4 && sub_00000001404892D0() && !nLocal6)
            {
                nLocal1 = 0;
            }
            else
            {
                int nLocal7 = pArg1->p20->n1910;
                void* pLocal8 = sub_000000014039CEC0(sub_0000000140367E00());
                nLocal1 = sub_00000001405EB4B0((UNIT*)pLocal8, (UNIT*)pArg2, nLocal7);
            }
        }
    }
    if (nLocal1)
    {
        pArg1->p18->p00 = pArg2;
        pArg1->p00->f00 = fArg3;
    }
}
