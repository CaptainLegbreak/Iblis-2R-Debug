// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143736FF0;
struct Object_143737090;
struct Object_143737090_1;
struct Object_143737A60;
struct Object_143737B00;
struct Object_14373B460;
struct Object_14373B460_1;
struct Object_143736A70;
struct Object_143736A70_1;
struct Object_143736A70_2;
struct Object_143736A70_3;
struct Object_143736A70_4;
struct Object_143736A70_5;
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Object_143736A70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x17];
    void* p98;                          // 0x98
    unsigned int nA0;                   // 0xA0
    char _unk0xA4[0x64];
    void* p108;                         // 0x108
};
struct Object_143736A70_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_143736A70_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_143736A70_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x48];
    unsigned char n60;                  // 0x60
};
struct Object_143736A70_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143736A70_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x48];
    unsigned char n60;                  // 0x60
};
struct Interface_143736A70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, void*);
};

extern int g_000000014B086D68;   // 0x000000014B086D68
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
int sub_000000014372DF70(void*);   // 0x000000014372DF70
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FDC0(void*);   // 0x000000014372FDC0
void sub_0000000143736FF0(Object_143736FF0*);   // 0x0000000143736FF0
void sub_0000000143737090(Object_143737090_1*, Object_143737090*, unsigned char);   // 0x0000000143737090
void* sub_0000000143737A60(Object_143737A60*, int, int);   // 0x0000000143737A60
void* sub_0000000143737B00(Object_143737B00**, int, int);   // 0x0000000143737B00
void sub_000000014373B460(Object_14373B460_1*, Object_14373B460*, void*, unsigned char);   // 0x000000014373B460

// 0x0000000143736A70
int sub_0000000143736A70(Object_143736A70* pArg1)
{
    while (true)
    {
        unsigned char nLocal1 = (unsigned char)((Interface_143736A70*)pArg1->p108)->vf7(&pArg1->p98, &pArg1->nA0);
        if (!nLocal1)
        {
            break;
        }
        unsigned char nLocal2 = 0;
        Object_143736A70_1* pLocal3 = (Object_143736A70_1*)pArg1->p98;
        pLocal3->n00 = sub_000000014372DF50(&pLocal3->n00);
        pLocal3->n02 = sub_000000014372DF50(&pLocal3->n02);
        pLocal3->n04 = sub_000000014372DF70(&pLocal3->n04);
        pLocal3->n08 = sub_000000014372DF70(&pLocal3->n08);
        pLocal3->n0C = sub_000000014372DF70(&pLocal3->n0C);
        pLocal3->n10 = sub_000000014372DF70(&pLocal3->n10);
        pLocal3->n14 = sub_000000014372DF70(&pLocal3->n14);
        pLocal3->n18 = sub_000000014372DF70(&pLocal3->n18);
        if ((unsigned long long)pArg1->nA0 < 32 || pLocal3->n00 != 0xE4AB || pLocal3->n02 >= 4 || (unsigned long long)pLocal3->n0C != (unsigned long long)pArg1->nA0 - 32)
        {
            nLocal2 = 1;
        }
        else
        {
            switch ((int)pLocal3->n02)
            {
            case 0:
            {
                if (pLocal3->n08 != -1 && !pLocal3->n18)
                {
                    nLocal2 = 1;
                    break;
                }
                sub_000000014372F980(&pArg1->n80);
                Object_143736A70_2* pLocal4 = 0;
                if (pLocal3->n08 == -1)
                {
                    pLocal4 = (Object_143736A70_2*)sub_0000000143737B00((Object_143737B00**)(&pArg1->n20), pLocal3->n04, -1);
                }
                else
                {
                    pLocal4 = (Object_143736A70_2*)sub_0000000143737B00((Object_143737B00**)(&pArg1->n30), pLocal3->n04, pLocal3->n08);
                }
                if (pLocal4)
                {
                    ((Bits8_4_1*)&pLocal4->n00)->b = 1;
                    pLocal4->n10 = pLocal3->n18;
                }
                else
                {
                    ++g_000000014B086D68;
                }
                sub_000000014372F9B0(&pArg1->n80);
                break;
            }
            case 1:
            {
                if (pLocal3->n0C || pLocal3->n10 || pLocal3->n14)
                {
                    nLocal2 = 1;
                    break;
                }
                sub_000000014372F980(&pArg1->n80);
                Object_143736A70_3* pLocal5 = (Object_143736A70_3*)sub_0000000143737A60((Object_143737A60*)(&pArg1->n40), pLocal3->n04, -1);
                if (pLocal5)
                {
                    pLocal5->n14 = 0;
                    sub_000000014373B460((Object_14373B460_1*)(&((Object_143736A70_4*)(&pArg1->n40))->n00), (Object_14373B460*)(&pLocal5->n60), &pArg1->n80, 1);
                }
                sub_000000014372F9B0(&pArg1->n80);
                break;
            }
            case 2:
            {
                sub_000000014372F980(&pArg1->n80);
                void* pLocal6 = sub_0000000143737A60((Object_143737A60*)(&pArg1->n40), pLocal3->n04, pLocal3->n08);
                if (!pLocal6)
                {
                    pLocal6 = sub_0000000143737B00((Object_143737B00**)(&pArg1->n30), pLocal3->n04, pLocal3->n08);
                }
                if (pLocal6)
                {
                    sub_0000000143737090((Object_143737090_1*)pArg1, (Object_143737090*)pLocal6, 0);
                }
                sub_000000014372F9B0(&pArg1->n80);
                break;
            }
            case 3:
            {
                sub_000000014372F980(&pArg1->n80);
                Object_143736A70_5* pLocal7 = (Object_143736A70_5*)sub_0000000143737A60((Object_143737A60*)(&pArg1->n40), pLocal3->n04, pLocal3->n08);
                if (pLocal7)
                {
                    pLocal7->n14 = 0;
                    sub_000000014373B460((Object_14373B460_1*)(&((Object_143736A70_4*)(&pArg1->n40))->n00), (Object_14373B460*)(&pLocal7->n60), &pArg1->n80, 1);
                }
                sub_000000014372F9B0(&pArg1->n80);
                break;
            }
            default:
            {
                nLocal2 = 1;
            }
            }
        }
        if (nLocal2)
        {
            sub_000000014372FDC0((void*)"Received bad packet.\n");
        }
    }
    sub_000000014372F980(&pArg1->n80);
    sub_0000000143736FF0((Object_143736FF0*)pArg1);
    sub_000000014372F9B0(&pArg1->n80);
    return -5;
}
