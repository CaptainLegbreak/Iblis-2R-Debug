// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1407447A0;
struct Object_1415B02A0_1;
struct Object_142A47E70;
struct Object_143F50BD0;
struct Object_143FBDBC0;
struct Object_143FBDDA0;
struct Object_143FBDDF0;
struct Setting_1404526C0;
struct UNIT;
struct Object_143F4DFB0;
struct Object_143F4DFB0_1;
struct Object_143F4DFB0_2;
struct Object_143F4DFB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
};
struct Object_143F4DFB0_1
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x4];
    float f560;                         // 0x560
    char _unk0x564[0x6C];
    unsigned char n5D0;                 // 0x5D0
    char _unk0x5D1[0x47];
    void* p618;                         // 0x618
    char _unk0x620[0x24];
    int n644;                           // 0x644
};
struct Object_143F4DFB0_2
{
    int n00;                            // 0x00
};
struct Interface_143F4DFB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

struct Object_143FBDF10
{
    int sub_0000000143FBDF10();   // 0x0000000143FBDF10
    void* _unk0x00[1];
};
struct Object_143FBDE80
{
    int sub_0000000143FBDE80();   // 0x0000000143FBDE80
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
Setting_1404526C0& sub_00000001404526C0();   // 0x00000001404526C0
void* sub_00000001404527B0();   // 0x00000001404527B0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143F50BD0(Object_143F50BD0*);   // 0x0000000143F50BD0
void sub_0000000143FBDBC0(Object_143FBDBC0*);   // 0x0000000143FBDBC0
void sub_0000000143FBDDA0(Object_143FBDDA0*, void*, int);   // 0x0000000143FBDDA0
int sub_0000000143FBDDF0(Object_143FBDDF0*);   // 0x0000000143FBDDF0

// 0x0000000143F4DFB0
void sub_0000000143F4DFB0(Object_143F4DFB0_1* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        if (!StatsGetState_1409D1C80(pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n08))
        {
            void* pLocal2 = (void*)TIME_GetNanoseconds();
            void* pLocal3 = &pArg1->n5D0;
            int nLocal4 = sub_0000000143FBDDF0((Object_143FBDDF0*)(&pArg1->n5D0));
            void* pLocal5 = pLocal2;
            sub_0000000143FBDDA0((Object_143FBDDA0*)pLocal3, pLocal5, nLocal4);
        }
        else
        {
            if (StatsGetState_1409D1C80(pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n08) && pArg1->f560 > 0.0f)
            {
                int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n0C, 0);
                if (nLocal6 > pArg1->n644)
                {
                    void* pLocal7 = (void*)TIME_GetNanoseconds();
                    void* pLocal8 = &pArg1->n5D0;
                    int nLocal9 = sub_0000000143FBDDF0((Object_143FBDDF0*)(&pArg1->n5D0));
                    void* pLocal10 = pLocal7;
                    sub_0000000143FBDDA0((Object_143FBDDA0*)pLocal8, pLocal10, nLocal9);
                }
                pArg1->n644 = nLocal6;
            }
        }
    }
    sub_0000000143FBDBC0((Object_143FBDBC0*)(&pArg1->n5D0));
    if (pArg1->p618)
    {
        if (!sub_00000001404032B0(27) && ((!pArg1->n558 && sub_0000000142A47E70((Object_142A47E70*)&sub_00000001404526C0())) || (pArg1->n558 == 1 && sub_0000000142A47E70((Object_142A47E70*)sub_00000001404527B0())) || sub_00000001415E72B0(pArg1)))
        {
            int nLocal11 = ((Object_143FBDF10*)(&pArg1->n5D0))->sub_0000000143FBDF10();
            int nLocal12 = ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n18;
            int nLocal13 = nLocal11 >> nLocal12;
            int nLocal14 = ((Object_143FBDE80*)(&pArg1->n5D0))->sub_0000000143FBDE80();
            int nLocal15 = ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n18;
            int nLocal16 = nLocal14 >> nLocal15;
            void* pLocal17 = sub_000000014039CEC0(sub_0000000140367E00());
            if (pLocal17 && !pArg1->n558 && !UnitIsDead((UNIT*)pLocal17))
            {
                int nLocal18 = 1;
                nLocal13 = ((Object_143F4DFB0_2*)sub_00000001403BE2E0(&nLocal18, &nLocal13))->n00;
            }
            void* pLocal19 = sub_00000001407447A0((Object_1407447A0*)pArg1->p618);
            int nLocal20 = nLocal13;
            void* pLocal21 = sub_0000000140F44550(((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n1C);
            sub_00000001404109E0(pLocal19, pLocal21, nLocal20, nLocal16);
            ((Interface_143F4DFB0*)pArg1->p618)->vf10(1);
        }
        else
        {
            ((Interface_143F4DFB0*)pArg1->p618)->vf10(0);
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
