// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Object_140385240;
struct Object_1415B7850;
struct Object_1415DAAE0;
struct Object_143F6F410;
struct UNIT;
struct Object_143F6EA70;
struct Object_143F6EA70_1;
struct View_140385240
{
    View_140385240(unsigned char);   // 0x0000000140385240
    // iblis: differs a constructor
    View_140385240(const View_140385240&);
    void* _unk0x00;
};
struct Object_143F6EA70
{
    char _unk0x00[0x679];
    unsigned char n679;                 // 0x679
    char _unk0x67A[0x16E];
    int n7E8;                           // 0x7E8
    char _unk0x7EC[0x3A4];
    unsigned int nB90;                  // 0xB90
    int nB94;                           // 0xB94
    int nB98;                           // 0xB98
    int nB9C;                           // 0xB9C
    int nBA0;                           // 0xBA0
    int nBA4;                           // 0xBA4
    int nBA8;                           // 0xBA8
    int nBAC;                           // 0xBAC
    char _unk0xBB0[0x8];
    int nBB8;                           // 0xBB8
    char _unk0xBBC[0x4];
    void* pBC0;                         // 0xBC0
};
struct Object_143F6EA70_1
{
    void* _unk0x00[2];
};
struct Interface_143F6EA70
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
struct Interface_143F6EA70_1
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

extern unsigned char g_00000001489CCFFD;   // 0x00000001489CCFFD
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void sub_0000000140481B90(unsigned char, unsigned short);   // 0x0000000140481B90
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, View_140385240, View_140385240);   // 0x00000001415DAFF0
// iblis: differs objects are passed by value
int sub_0000000143701630();   // 0x0000000143701630
void sub_0000000143F6F410(Object_143F6F410*);   // 0x0000000143F6F410

// 0x0000000143F6EA70
void sub_0000000143F6EA70(Object_143F6EA70* pArg1, int nArg2, int nArg3)
{
    bool nLocal1 = nArg2 != pArg1->nBAC;
    pArg1->nBAC = nArg2;
    ((Interface_143F6EA70*)pArg1->pBC0)->vf10(0);
    if (nLocal1)
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1);
    }
    void* pLocal2 = sub_0000000140366710(pArg1, (void*)"QuestComplete");
    switch (nArg2)
    {
    case 0:
    {
        int nLocal3 = sub_0000000143701630();
        int nLocal4 = pArg1->n7E8;
        if (nLocal1)
        {
            nLocal4 = pArg1->nB94;
            pArg1->nBB8 = nLocal3;
            if (pLocal2)
            {
                ((Interface_143F6EA70_1*)pLocal2)->vf9(1);
                ((Interface_143F6EA70_1*)pLocal2)->vf10(1);
                sub_00000001415B7850((Object_1415B7850*)pLocal2, nLocal4);
            }
        }
        else
        {
            if ((unsigned int)(nLocal3 - pArg1->nBB8) > pArg1->nB90)
            {
                pArg1->nBB8 = nLocal3;
                if (nLocal4 == 1)
                {
                    sub_0000000140601530(14, 0, 0, 0, 0);
                }
                if (pLocal2)
                {
                    sub_00000001415B7850((Object_1415B7850*)pLocal2, nLocal4);
                }
                ++nLocal4;
                if (nLocal4 > pArg1->nB98)
                {
                    nLocal4 = pArg1->nB98;
                    if (pLocal2)
                    {
                        ((Interface_143F6EA70_1*)pLocal2)->vf9(0);
                        ((Interface_143F6EA70_1*)pLocal2)->vf10(0);
                    }
                    sub_00000001409A5220((void**)sub_00000001404BA630(), nArg3, 12);
                    sub_0000000140481B90(76, (unsigned short)nArg3);
                }
            }
        }
        sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, nLocal4, nLocal4, View_140385240(g_00000001489CCFFD), View_140385240(g_00000001489CCFFD));
        break;
    }
    case 1:
    {
        if (pArg1->n679)
        {
            ((Interface_143F6EA70*)pArg1->pBC0)->vf10(1);
        }
        sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, pArg1->nBA4, pArg1->nBA4, View_140385240(g_00000001489CCFFD), View_140385240(g_00000001489CCFFD));
        if (pLocal2)
        {
            ((Interface_143F6EA70_1*)pLocal2)->vf9(0);
            ((Interface_143F6EA70_1*)pLocal2)->vf10(0);
        }
        break;
    }
    case 2:
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1);
        sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, pArg1->nBA8, pArg1->nBA8, View_140385240(g_00000001489CCFFD), View_140385240(g_00000001489CCFFD));
        break;
    }
    case 3:
    {
        sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, pArg1->nB9C, pArg1->nBA0, View_140385240(g_00000001489CCFFD), View_140385240(g_00000001489CCFFD));
    }
    }
    sub_0000000143F6F410((Object_143F6F410*)pArg1);
}
