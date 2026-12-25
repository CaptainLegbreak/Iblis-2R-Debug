// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145132690;
struct Object_145132690_1;
struct Object_145132690_2;
struct Object_145132690_3;
struct Object_145132690_4;
struct Object_145132690_5;
struct Object_145132690
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x2F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x28];
    unsigned char nE1;                  // 0xE1
    unsigned char nE2;                  // 0xE2
    char _unk0xE3[0x25];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                 // 0x130
};
struct Object_145132690_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_145132690_2
{
    void* _unk0x00[2];
};
struct Object_145132690_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned int n80;                   // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
};
struct Object_145132690_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_145132690_5
{
    void* p00;                          // 0x00
};

void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000142F14130(void*);   // 0x0000000142F14130
void* sub_00000001449BD2E0(void*, void*);   // 0x00000001449BD2E0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
int sub_0000000145039C00();   // 0x0000000145039C00
bool sub_0000000145126560();   // 0x0000000145126560
void* sub_00000001451385A0(void*, void*);   // 0x00000001451385A0
void sub_0000000145138F40(void*);   // 0x0000000145138F40
void sub_00000001451390F0(void*, void*);   // 0x00000001451390F0
bool sub_00000001451391A0(void*, void*);   // 0x00000001451391A0
void* sub_00000001451391F0(void*, void*);   // 0x00000001451391F0
bool sub_0000000145139330(void*);   // 0x0000000145139330
bool sub_0000000145139360(void*);   // 0x0000000145139360
void* sub_00000001451393A0(void*);   // 0x00000001451393A0
void* sub_00000001451393C0(void*);   // 0x00000001451393C0
void sub_00000001451394F0(void*);   // 0x00000001451394F0
int sub_0000000145139E10(void*);   // 0x0000000145139E10
void* sub_000000014513C990(void*, void*);   // 0x000000014513C990
void* sub_000000014513C9D0(void*, void*);   // 0x000000014513C9D0
void sub_000000014513CA10(void*);   // 0x000000014513CA10
bool sub_000000014513CC80(void*);   // 0x000000014513CC80
void* sub_000000014513D570(void*, void*);   // 0x000000014513D570

// 0x0000000145132690
unsigned char sub_0000000145132690(Object_145132690* pArg1)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\PlatformClient\\src\\Scheduler.cpp", 242);
        sub_0000000144FEBC80();
    }
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n88);
    if (pArg1->nE2 && sub_000000014513CC80(&pArg1->nB8) && sub_0000000142F14130(&pArg1->n130) && sub_000000014513CC80(&pArg1->n108))
    {
        pArg1->nE1 = 1;
        unsigned char nLocal2 = 0;
        sub_0000000141066960(&pLocal1);
        return (unsigned char)nLocal2;
    }
    unsigned int nLocal3 = sub_0000000145039C00();
    void* pLocal4 = &pArg1->nB8;
    void* pLocal5;
    sub_000000014513C990(pLocal4, &pLocal5);
    void* pLocal7;
    void* pLocal6;
    while ((pLocal6 = &pArg1->nB8, sub_00000001451391A0(&pLocal5, sub_000000014513C9D0(pLocal6, &pLocal7))))
    {
        if (pArg1->nE2)
        {
            void* pLocal8 = &pArg1->n130;
            sub_00000001449BD2E0(pLocal8, sub_00000001451393C0(&pLocal5));
        }
        if (!sub_0000000145139360(&((Object_145132690_1*)sub_00000001451393C0(&pLocal5))->n08))
        {
            sub_00000001451394F0(&pLocal5);
            continue;
        }
        Object_145132690_2 tLocal9;
        sub_00000001451385A0(&tLocal9, &((Object_145132690_1*)sub_00000001451393C0(&pLocal5))->n08);
        if (!sub_0000000145139360(&tLocal9))
        {
            sub_00000001451394F0(&pLocal5);
            sub_0000000145138F40(&tLocal9);
            continue;
        }
        if (!((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->n90)
        {
            if ((long long)((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->p88 > 0)
            {
                unsigned int nLocal11 = (unsigned int)(long long)((char*)(void*)((void*)(unsigned long long)nLocal3) - (char*)((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->p88);
                if (nLocal11 > ((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->n80)
                {
                    int nLocal12 = sub_0000000145139E10(&((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->n50);
                    void* pLocal13 = (void*)(unsigned long long)nLocal3;
                    ((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->p88 = pLocal13;
                    if (!sub_0000000145139330(&((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->n28) || !nLocal12)
                    {
                        void* pLocal14 = &pArg1->n130;
                        sub_00000001449BD2E0(pLocal14, sub_00000001451393C0(&pLocal5));
                    }
                }
            }
            else
            {
                void* pLocal15 = (void*)(unsigned long long)nLocal3;
                ((Object_145132690_3*)sub_00000001451393A0(&tLocal9))->p88 = pLocal15;
            }
        }
        sub_00000001451394F0(&pLocal5);
        sub_0000000145138F40(&tLocal9);
    }
    void* pLocal16 = &pArg1->n130;
    Object_145132690_4* pLocal17 = (Object_145132690_4*)sub_00000001406C2E60(pLocal16);
    void* pLocal18 = sub_00000001406C2F30(pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_145132690_4*)(&pLocal17->n08))
    {
        void* pLocal19 = pLocal17->p00;
        void* pLocal20 = &pArg1->nB8;
        sub_000000014513D570(pLocal20, &pLocal19);
    }
    sub_00000001406C2E80(&pArg1->n130);
    void* pLocal21 = &pArg1->n108;
    void* pLocal22;
    pLocal5 = ((Object_145132690_5*)sub_000000014513C990(pLocal21, &pLocal22))->p00;
    void* pLocal23;
    void* pLocal24;
    while ((pLocal23 = &pArg1->n108, sub_00000001451391A0(&pLocal5, sub_000000014513C9D0(pLocal23, &pLocal24))))
    {
        void* pLocal25 = &((Object_145132690_1*)sub_00000001451393C0(&pLocal5))->n08;
        void* pLocal26 = &pArg1->nB8;
        sub_00000001451390F0(sub_00000001451391F0(pLocal26, sub_00000001451393C0(&pLocal5)), pLocal25);
        sub_00000001451394F0(&pLocal5);
    }
    sub_000000014513CA10(&pArg1->n108);
    unsigned char nLocal27 = 0;
    sub_0000000141066960(&pLocal1);
    return (unsigned char)nLocal27;
}
