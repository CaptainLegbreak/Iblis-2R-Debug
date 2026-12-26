// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448562A0;
struct Object_1448562A0_1;
struct Object_1448562A0_2;
struct Object_1448562A0_3;
struct Object_1448562A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1448562A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
};
struct Object_1448562A0_2
{
    long long _unk0x00[5];
};
struct Object_1448562A0_3
{
    long long _unk0x00[5];
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
extern int g_000000014902D484;   // 0x000000014902D484
extern int g_000000014902D498;   // 0x000000014902D498
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
bool sub_0000000143D421A0(void*, void*);   // 0x0000000143D421A0
void* sub_0000000143D4C120(void*);   // 0x0000000143D4C120
bool sub_0000000143D4C800(void*);   // 0x0000000143D4C800
void* sub_0000000143D4CF20(void*);   // 0x0000000143D4CF20
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_000000014483D190(void*, void*, void*, void*);   // 0x000000014483D190
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
bool sub_0000000144A58B00(void*, void*);   // 0x0000000144A58B00
void* GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs a constructor, called with its object
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x00000001448562A0
void* sub_00000001448562A0(Object_1448562A0* pArg1, void* pArg2, void* pArg3, Object_1448562A0_1* pArg4)
{
    if (!sub_0000000144A58B00(&pArg4->n00, pArg1->p00))
    {
        sub_0000000144B4C650(pArg2, pArg3);
        return pArg2;
    }
    Object_1448562A0_2 tLocal1;
    GameAccountHandle(&tLocal1);
    sub_0000000144A273B0(sub_0000000143D4C120(sub_0000000143D4E570(pArg4->p30)), &tLocal1);
    Object_1448562A0_3 tLocal3;
    unsigned char nLocal2 = (unsigned char)sub_0000000143D421A0(pArg3, GameAccountHandle(&tLocal3));
    ((Message_141086010*)(&tLocal3))->Message_141086010::~Message_141086010();
    if (nLocal2)
    {
        sub_0000000144B4C650(pArg2, &tLocal1);
        ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
        return pArg2;
    }
    if (sub_0000000143D4D250(&tLocal1) != sub_0000000143D4D250(pArg3))
    {
        if (sub_0000000143D4D250(&tLocal1) == g_000000014902D498)
        {
            sub_0000000144B4C650(pArg2, pArg3);
            ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
            return pArg2;
        }
        else
        {
            if (sub_0000000143D4D250(&tLocal1) == g_000000014902D484 && sub_0000000143D4D250(pArg3) != g_000000014902D498)
            {
                sub_0000000144B4C650(pArg2, pArg3);
                ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
                return pArg2;
            }
            else
            {
                if (sub_0000000143D4D250(pArg3) == g_000000014902D498 || sub_0000000143D4D250(pArg3) == g_000000014902D484)
                {
                    sub_0000000144B4C650(pArg2, &tLocal1);
                    ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
                    return pArg2;
                }
                else
                {
                    if (sub_0000000143D4D250(&tLocal1) == sub_0000000143C824C0(sub_000000014480D3B0(pArg1->p08)))
                    {
                        sub_0000000144B4C650(pArg2, &tLocal1);
                        ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
                        return pArg2;
                    }
                    else
                    {
                        if (sub_0000000143D4D250(pArg3) == sub_0000000143C824C0(sub_000000014480D3B0(pArg1->p08)))
                        {
                            sub_0000000144B4C650(pArg2, pArg3);
                            ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
                            return pArg2;
                        }
                    }
                }
            }
        }
    }
    void* pLocal4 = pArg1->p08;
    void* pLocal5 = sub_000000014483D190(pLocal4, pArg3, pArg1->p10, 0);
    void* pLocal6 = pArg1->p08;
    void* pLocal7 = sub_000000014483D190(pLocal6, &tLocal1, pArg1->p10, 0);
    void* pLocal8 = pLocal5 && sub_0000000143D4C800(sub_0000000143D4E570(pLocal5)) ? sub_0000000143D4CF20(sub_0000000143D4E570(pLocal5)) : 0;
    void* pLocal9;
    if ((long long)pLocal8 > (long long)(pLocal9 = pLocal7 && sub_0000000143D4C800(sub_0000000143D4E570(pLocal7)) ? sub_0000000143D4CF20(sub_0000000143D4E570(pLocal7)) : 0))
    {
        sub_0000000144B4C650(pArg2, pArg3);
        ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
        return pArg2;
    }
    else
    {
        if ((long long)pLocal8 < (long long)pLocal9)
        {
            sub_0000000144B4C650(pArg2, &tLocal1);
            ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
            return pArg2;
        }
        else
        {
            void* pLocal10 = (unsigned int)sub_0000000143D4D250(pArg3) < (unsigned int)sub_0000000143D4D250(&tLocal1) ? (void*)pArg3 : (void*)(&tLocal1);
            sub_0000000144B4C650(pArg2, pLocal10);
            ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
            return pArg2;
        }
    }
    ((Message_141086010*)(&tLocal1))->Message_141086010::~Message_141086010();
}
