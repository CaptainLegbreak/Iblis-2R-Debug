// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Element_143FE8910;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_143FE16A0;
struct Object_143FE1890_1;
struct Object_143FE1BA0;
struct Object_143FE1BA0_1;
struct Object_143FE1BA0_2;
struct Object_143FE1BA0_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143FE1BA0
{
    void* _unk0x00[6];
};
struct Object_143FE1BA0_1
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    char _unk0x180[0x60];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x197];
    void* p378;                         // 0x378
};
struct Object_143FE1BA0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xA1F];
    void* pA50;                         // 0xA50
};
struct Object_143FE1BA0_3
{
    long long _unk0x00[36];
};
struct Interface_143FE1BA0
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143FE1BA0_1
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

struct Vector_143FE8910
{
    Element_143FE8910& operator[](unsigned long long);   // 0x0000000143FE8910
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143FE12B0(void*, void*, void*, void*);   // 0x0000000143FE12B0
void sub_0000000143FE16A0(void*, Object_143FE16A0*);   // 0x0000000143FE16A0
void sub_0000000143FE1890(Object_143FE1890_1*);   // 0x0000000143FE1890
bool sub_0000000143FE3820(void*);   // 0x0000000143FE3820
void* sub_0000000143FE6520(void*, void*);   // 0x0000000143FE6520
void* sub_0000000143FE8980(void*, void*);   // 0x0000000143FE8980
void sub_0000000143FEA530(void*);   // 0x0000000143FEA530
bool sub_0000000143FEA6D0(void*);   // 0x0000000143FEA6D0
void sub_0000000143FEA9D0(void*, void*);   // 0x0000000143FEA9D0
void* sub_0000000143FEB130(void*);   // 0x0000000143FEB130
void* sub_0000000143FEB150(void*);   // 0x0000000143FEB150

// 0x0000000143FE1BA0
void sub_0000000143FE1BA0(Object_143FE1BA0_1* pArg1, void* pArg2)
{
    if (sub_0000000143FE3820(pArg1))
    {
        Object_143FE1BA0 tLocal1;
        InlineString16(&tLocal1);
        bool nLocal2 = pArg2 && sub_0000000143C5C820(pArg2, &tLocal1);
        pArg1->p378 = 0;
        if (nLocal2)
        {
            Object_143FE1BA0_2* pLocal3 = (Object_143FE1BA0_2*)pArg2;
            sub_0000000143FEA530(&pArg1->n1E0);
            unsigned long long nLocal4 = 0;
            for (; (void*)nLocal4 < sub_0000000143FEB130(&pLocal3->n30); ++nLocal4)
            {
                void* pLocal5 = &pArg1->n1E0;
                void* pLocal6 = &pLocal3->n30;
                sub_0000000143FEA9D0(pLocal5, &((Vector_143FE8910*)pLocal6)->operator[](nLocal4));
            }
            if (pArg1->p178)
            {
                int nLocal7 = 0;
                int nLocal8 = 0;
                for (; (void*)(long long)nLocal7 < sub_0000000143FEB150(&pArg1->n1E0) && nLocal8 < sub_00000001408AF210((Object_1408AF210*)pArg1->p178); ++nLocal7, ++nLocal8)
                {
                    void* pLocal9 = pArg1->p178;
                    void* pLocal10 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal9, nLocal8);
                    if (pLocal10)
                    {
                        void* pLocal11 = (char*)pLocal3->pA50 + nLocal7 + 1;
                        void* pLocal12 = &pArg1->n1E0;
                        void* pLocal13 = sub_0000000143FE8980(pLocal12, (void*)(long long)nLocal7);
                        sub_0000000143FE12B0(pArg1, pLocal13, pLocal10, pLocal11);
                    }
                }
                for (; nLocal8 < sub_00000001408AF210((Object_1408AF210*)pArg1->p178); ++nLocal8)
                {
                    void* pLocal14 = pArg1->p178;
                    sub_0000000143FE16A0(pArg1, (Object_143FE16A0*)sub_00000001407BC9C0((Object_1407BC9C0*)pLocal14, nLocal8));
                }
                void* pLocal15 = sub_0000000143FE6520(pArg1, (void*)"PersonalRankListEmptyMessage");
                if (pLocal15)
                {
                    ((Interface_143FE1BA0*)pLocal15)->vf10((unsigned char)sub_0000000143FEA6D0(&pArg1->n1E0));
                    ((Interface_143FE1BA0*)pLocal15)->vf9((unsigned char)sub_0000000143FEA6D0(&pArg1->n1E0));
                    ((Interface_143FE1BA0_1*)pArg1->p178)->vf10(!sub_0000000143FEA6D0(&pArg1->n1E0) ? true : false);
                    ((Interface_143FE1BA0_1*)pArg1->p178)->vf10(!sub_0000000143FEA6D0(&pArg1->n1E0) ? true : false);
                }
            }
        }
        else
        {
            Object_143FE1BA0_3 tLocal16;
            sub_0000000140385CB0((Object_140385CB0*)(&tLocal16));
            void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"strOk"));
            void* pLocal18 = c_str(&tLocal1);
            sub_0000000141590370(pLocal18, pLocal17, &tLocal16, 0);
            sub_0000000140356B90((Object_140356B90*)(&tLocal16));
        }
        sub_0000000143FE1890((Object_143FE1890_1*)pArg1);
        FreeBuffer(*(Buffer*)(&tLocal1));
    }
}
