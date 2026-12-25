// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405207A0;
struct Object_140520C30;
struct Object_140520C30_1;
struct Object_140520C30_2;
struct Object_140520C30_3;
struct Object_140520C30_4;
struct Object_140520C30_5;
struct Object_140520C30_6;
struct Object_1405240E0;
struct UNIT;
struct Object_140520C30_6
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140520C30_5
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_140520C30_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140520C30_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140520C30_2
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_140520C30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140520C30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1405240E0
{
    char _unk0x00[0x1FA0];
    unsigned int n1FA0;                     // 0x1FA0
};

int sub_0000000140369110();   // 0x0000000140369110
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140404390();   // 0x0000000140404390
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_00000001404D1610(int);   // 0x00000001404D1610
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0
void sub_0000000140520710(void*);   // 0x0000000140520710
bool sub_0000000140520760(int*);   // 0x0000000140520760
bool sub_00000001405207A0(Object_1405207A0*);   // 0x00000001405207A0
bool sub_00000001405207E0(void*);   // 0x00000001405207E0
bool sub_0000000140520830(void*);   // 0x0000000140520830
bool sub_0000000140520900(void*, int);   // 0x0000000140520900
bool sub_0000000140520950(void*, int);   // 0x0000000140520950
void sub_00000001405209A0(void*);   // 0x00000001405209A0
bool sub_0000000140523010(void*, int, int);   // 0x0000000140523010
bool sub_00000001405240E0(Object_1405240E0*, int);   // 0x00000001405240E0
bool sub_0000000140524190(void*, int, int);   // 0x0000000140524190
void* sub_0000000140531B00(void*, void*);   // 0x0000000140531B00
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50

// 0x0000000140520C30
void sub_0000000140520C30(void* pArg1, int nArg2)
{
    Object_1405240E0* pLocal1 = (Object_1405240E0*)sub_000000014051D4C0();
    UNIT* pLocal2 = UnitGetControl(nArg2);
    void* pLocal3;
    if (pLocal2 && !sub_00000001405240E0(pLocal1, nArg2) && !sub_00000001405207E0((pLocal3 = pArg1, sub_0000000140531B00(pLocal3, nullptr))))
    {
        void* pLocal4 = pArg1;
        int nLocal5 = sub_00000001404D1570(*(int*)sub_0000000140531B00(pLocal4, nullptr));
        void* pLocal6 = pArg1;
        int nLocal7 = sub_00000001404D1610(*(int*)sub_0000000140531B00(pLocal6, nullptr));
        if (sub_000000014051EED0(pLocal1, nLocal5))
        {
            void* pLocal8 = sub_00000001409D4A50(pLocal2, nLocal5, nLocal7);
            if (!pLocal8)
            {
                void* pLocal9;
                if (!sub_0000000140523010(pLocal1, nArg2, *(int*)(pLocal9 = pArg1, sub_0000000140531B00(pLocal9, nullptr))))
                {
                    sub_00000001405209A0(pArg1);
                    return;
                }
            }
            else
            {
                int nLocal10 = sub_000000014070C7A0(pLocal2, pLocal8);
                void* pLocal11;
                if (nLocal10 != 0 && nLocal10 != 6 && nLocal10 != 9 && nLocal10 != 1 && nLocal10 != 2 && nLocal10 != 8 && !sub_0000000140523010(pLocal1, nArg2, *(int*)(pLocal11 = pArg1, sub_0000000140531B00(pLocal11, nullptr))))
                {
                    sub_00000001405209A0(pArg1);
                    return;
                }
            }
        }
    }
    void* pLocal12;
    void* pLocal13;
    if (!sub_00000001405240E0(pLocal1, nArg2) && !sub_0000000140520760((int*)(pLocal13 = pArg1, sub_0000000140531B00(pLocal13, nullptr))) && !((Object_140520C30*)(pLocal12 = pArg1, sub_0000000140531B00(pLocal12, nullptr)))->n08)
        sub_0000000140520900(pArg1, nArg2);
    else
    {
        void* pLocal14;
        void* pLocal15;
        void* pLocal16;
        if (sub_00000001405240E0(pLocal1, nArg2) && ((Object_140520C30_1*)(pLocal16 = pArg1, sub_0000000140531B00(pLocal16, nullptr)))->n08 && !sub_00000001405207A0((Object_1405207A0*)(pLocal15 = pArg1, sub_0000000140531B00(pLocal15, nullptr))) && !((Object_140520C30_2*)(pLocal14 = pArg1, sub_0000000140531B00(pLocal14, nullptr)))->n09)
            sub_0000000140520950(pArg1, nArg2);
        else
        {
            void* pLocal17;
            if (sub_00000001405240E0(pLocal1, nArg2) && sub_0000000140524190(pLocal1, nArg2, *(int*)(pLocal17 = pArg1, sub_0000000140531B00(pLocal17, nullptr))) && !sub_00000001405130C0((char*)sub_0000000140512880()) && !sub_00000001404032B0(3))
            {
                void* pLocal18 = pArg1;
                int nLocal19 = *(int*)sub_0000000140531B00(pLocal18, nullptr);
                void* pLocal20 = pArg1;
                ((Object_140520C30_3*)sub_0000000140531B00(pLocal20, nullptr))->n04 = nLocal19;
                sub_0000000140520950(pArg1, nArg2);
            }
            else
            {
                void* pLocal21;
                void* pLocal22;
                void* pLocal23;
                if (!sub_00000001405240E0(pLocal1, nArg2) && ((Object_140520C30_4*)(pLocal23 = pArg1, sub_0000000140531B00(pLocal23, nullptr)))->n08 && !sub_00000001405207A0((Object_1405207A0*)(pLocal22 = pArg1, sub_0000000140531B00(pLocal22, nullptr))) && !((Object_140520C30_5*)(pLocal21 = pArg1, sub_0000000140531B00(pLocal21, nullptr)))->n09 && sub_0000000140404390())
                {
                    void* pLocal24 = pArg1;
                    sub_0000000140520710(sub_0000000140531B00(pLocal24, nullptr));
                }
            }
        }
    }
    void* pLocal25;
    if (!sub_00000001405240E0(pLocal1, nArg2) && sub_0000000140520830((pLocal25 = pArg1, sub_0000000140531B00(pLocal25, nullptr))))
        sub_00000001405209A0(pArg1);
    void* pLocal26 = pArg1;
    void* pLocal27;
    if (!sub_00000001405207E0(sub_0000000140531B00(pLocal26, (void*)1)) && sub_0000000140369110() - ((Object_140520C30_6*)(pLocal27 = pArg1, sub_0000000140531B00(pLocal27, (void*)1)))->n10 > pLocal1->n1FA0)
    {
        void* pLocal28 = pArg1;
        sub_0000000140520710(sub_0000000140531B00(pLocal28, (void*)1));
    }
}
