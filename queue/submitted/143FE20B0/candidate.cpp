// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Element_143FE8910;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1407BC9C0;
struct Object_143CD5E70;
struct Object_143CD7290;
struct Object_143CD7290_1;
struct Object_143FE1890_1;
struct Object_143FE6D00;
struct Object_143FE20B0;
struct Object_143FE20B0_1;
struct Object_143FE20B0_2;
struct Object_143FE20B0_3;
struct Object_143FE20B0_4;
struct Object_143FE20B0_5;
struct Object_143FE20B0_6;
struct Object_143FE20B0_7;
struct Object_143FE20B0
{
    long long _unk0x00[5];
};
struct Object_143FE20B0_1
{
    long long _unk0x00[3];
};
struct Object_143FE20B0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xA17];
    unsigned char nA48;                 // 0xA48
    char _unk0xA49[0x17];
    int nA60;                           // 0xA60
};
struct Object_143FE20B0_3
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
    char _unk0x178[0x48];
    int n1C0;                           // 0x1C0
    char _unk0x1C4[0x4];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_143FE20B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143FE20B0_5
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_143FE20B0_6
{
    long long _unk0x00[36];
};
struct Object_143FE20B0_7
{
    void* _unk0x00[2];
};
struct Interface_143FE20B0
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
    virtual void vf9(int);
    virtual void vf10(int);
};

struct Vector_143FE8910
{
    Element_143FE8910& operator[](unsigned long long);   // 0x0000000143FE8910
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
bool sub_0000000143CD7290(Object_143CD7290*, Object_143CD7290_1*);   // 0x0000000143CD7290
void sub_0000000143FE12B0(void*, void*, void*, void*);   // 0x0000000143FE12B0
void sub_0000000143FE1890(Object_143FE1890_1*);   // 0x0000000143FE1890
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920
bool sub_0000000143FE3820(void*);   // 0x0000000143FE3820
void* sub_0000000143FE6D00(Object_143FE6D00*, void*);   // 0x0000000143FE6D00
void* sub_0000000143FE8980(void*, void*);   // 0x0000000143FE8980
void sub_0000000143FEA530(void*);   // 0x0000000143FEA530
void* sub_0000000143FEB130(void*);   // 0x0000000143FEB130
void* sub_0000000143FEB150(void*);   // 0x0000000143FEB150

// 0x0000000143FE20B0
void sub_0000000143FE20B0(Object_143FE20B0_3* pArg1, Object_143FE20B0_5* pArg2)
{
    if (sub_0000000143FE3820(pArg1))
    {
        if (pArg2)
        {
            Object_143FE20B0 tLocal1;
            InlineString16(&tLocal1);
            unsigned char nLocal2 = (unsigned char)sub_0000000143C5C820(pArg2, &tLocal1);
            if (nLocal2)
            {
                Object_143FE20B0_2* pLocal3 = (Object_143FE20B0_2*)pArg2;
                Object_143FE20B0_1 tLocal4;
                sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal4));
                sub_0000000143FE2920(pArg1, &tLocal4);
                if (pLocal3 && pLocal3->nA60 == pArg1->n1C0)
                {
                    void* pLocal5 = &pLocal3->nA48;
                    if (sub_0000000143CD7290((Object_143CD7290*)pLocal5, (Object_143CD7290_1*)(&tLocal4)))
                    {
                        sub_0000000143FEA530(&pArg1->n1C8);
                        unsigned long long nLocal6 = 0;
                        for (; (void*)nLocal6 < sub_0000000143FEB130(&pLocal3->n30); ++nLocal6)
                        {
                            void* pLocal7 = &pArg1->n1C8;
                            void* pLocal8 = &pLocal3->n30;
                            sub_0000000143FE6D00((Object_143FE6D00*)pLocal7, &((Vector_143FE8910*)pLocal8)->operator[](nLocal6));
                        }
                        if (pArg1->p170)
                        {
                            int nLocal9 = 0;
                            for (; nLocal9 < pArg1->n168; ++nLocal9)
                            {
                                void* pLocal10 = pArg1->p170;
                                void* pLocal11 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal10, nLocal9);
                                if (pLocal11)
                                {
                                    ((Interface_143FE20B0*)pLocal11)->vf10(0);
                                    ((Interface_143FE20B0*)pLocal11)->vf9(0);
                                }
                            }
                            int nLocal12 = 0;
                            for (; (void*)(long long)nLocal12 < sub_0000000143FEB150(&pArg1->n1C8); ++nLocal12)
                            {
                                void* pLocal13 = pArg1->p170;
                                void* pLocal14 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal13, nLocal12);
                                if (pLocal14)
                                {
                                    int nLocal15 = (pArg1->n1C0 - 1) * pArg1->n168 + nLocal12 + 1;
                                    void* pLocal16 = &pArg1->n1C8;
                                    sub_0000000143FE12B0(pArg1, sub_0000000143FE8980(pLocal16, (void*)(long long)nLocal12), pLocal14, &((Object_143FE20B0_4*)(long long)nLocal15)->n00);
                                }
                            }
                        }
                    }
                }
                sub_0000000143CAD270(&tLocal4);
            }
            else
            {
                if (pArg2->n28 == 1)
                {
                    LogWrite("\"LadderPanel\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LadderPanel.cpp", 912, "Leaderboard List Ranks request timed out.");
                }
                else
                {
                    Object_143FE20B0_6 tLocal18;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal18));
                    Object_143FE20B0_7 tLocal20;
                    void* pLocal19 = &tLocal20;
                    void* pLocal21 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal19, (void*)"strOk"));
                    void* pLocal22 = c_str(&tLocal1);
                    sub_0000000141590370(pLocal22, pLocal21, &tLocal18, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal18));
                }
            }
            FreeBuffer(*(Buffer*)(&tLocal1));
        }
        sub_0000000143FE1890((Object_143FE1890_1*)pArg1);
    }
}
