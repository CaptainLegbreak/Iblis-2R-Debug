// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FB2240;
struct Object_1415B02A0_1;
struct Object_1415B8DB0_1;
struct Object_143FBDBC0;
struct Object_143FBDDA0;
struct Object_143FBDDF0;
struct UNIT;
struct Object_143F51A30;
struct Object_143F51A30_1;
struct Object_143F51A30
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    char _unk0x94[0xAC];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xF];
    unsigned char n180;                 // 0x180
    char _unk0x181[0xF];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x47];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0xF];
    int n1F0;                           // 0x1F0
};
struct Object_143F51A30_1
{
    long long _unk0x00[2];
};
struct Interface_143F51A30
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

struct Object_143FBDE80
{
    int sub_0000000143FBDE80();   // 0x0000000143FBDE80
    void* _unk0x00[1];
};
struct Object_143FBDF10
{
    int sub_0000000143FBDF10();   // 0x0000000143FBDF10
    void* _unk0x00[1];
};
void sub_00000001403667D0(void*, int, int);   // 0x00000001403667D0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_00000001403681E0();   // 0x00000001403681E0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int sub_0000000140FB2240(Object_140FB2240*);   // 0x0000000140FB2240
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B8DB0(Object_1415B8DB0_1*, float);   // 0x00000001415B8DB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143FBDBC0(Object_143FBDBC0*);   // 0x0000000143FBDBC0
void sub_0000000143FBDDA0(Object_143FBDDA0*, void*, int);   // 0x0000000143FBDDA0
int sub_0000000143FBDDF0(Object_143FBDDF0*);   // 0x0000000143FBDDF0

// 0x0000000143F51A30
void sub_0000000143F51A30(Object_143F51A30* pArg1)
{
    sub_0000000143FBDBC0((Object_143FBDBC0*)(&pArg1->n190));
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        int nLocal2 = ((Object_143FBDE80*)(&pArg1->n190))->sub_0000000143FBDE80();
        if (pArg1->n1F0 != nLocal2)
        {
            void* pLocal3 = (void*)TIME_GetNanoseconds();
            void* pLocal4 = &pArg1->n190;
            int nLocal5 = sub_0000000143FBDDF0((Object_143FBDDF0*)(&pArg1->n190));
            void* pLocal6 = pLocal3;
            sub_0000000143FBDDA0((Object_143FBDDA0*)pLocal4, pLocal6, nLocal5);
        }
        else
        {
            int nLocal7 = ((Object_143FBDF10*)(&pArg1->n190))->sub_0000000143FBDF10();
            pArg1->n1D8 = nLocal7 >> 8;
            pArg1->n1DC = nLocal2 >> 8;
            if (nLocal2 > 0)
            {
                ((Interface_143F51A30*)pArg1)->vf10(1);
                sub_00000001403667D0(pArg1, nLocal7, nLocal2);
                int nLocal8 = 0;
                int nLocal9 = 1;
                int nLocal10 = 2;
                int nLocal11 = 3;
                bool nLocal12 = !sub_00000001403681E0() && sub_0000000140FB2240((Object_140FB2240*)pArg1) - 1 >= 3;
                pArg1->n90 = nLocal12 ? 3 : 0;
                *(Object_143F51A30_1*)(&pArg1->n140) = *(Object_143F51A30_1*)(&pArg1->n160);
                int nLocal13 = 5;
                bool nLocal14 = nLocal7 > nLocal2 + 5;
                if (nLocal14 || sub_00000001409D3170((UNIT*)pLocal1, 25))
                {
                    sub_00000001415B8DB0((Object_1415B8DB0_1*)pArg1, 1.0f);
                    pArg1->n90 = 2;
                    *(Object_143F51A30_1*)(&pArg1->n140) = *(Object_143F51A30_1*)(&pArg1->n180);
                }
                else
                {
                    if (nLocal7 < nLocal2 / 4 && !nLocal12)
                    {
                        pArg1->n90 = 1;
                        *(Object_143F51A30_1*)(&pArg1->n140) = *(Object_143F51A30_1*)(&pArg1->n170);
                    }
                }
                pArg1->n1E0 = 0;
                if (nLocal14 || StatsGetState_1409D1C80(pLocal1, 136))
                {
                    pArg1->n1D8 = pArg1->n1DC;
                    pArg1->n1E0 = 1;
                }
            }
        }
        pArg1->n1F0 = nLocal2;
    }
    else
    {
        ((Interface_143F51A30*)pArg1)->vf10(0);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
