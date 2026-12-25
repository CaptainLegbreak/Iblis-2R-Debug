// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434B62F0;
struct Object_1434B62F0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Interface_1434B62F0
{
    virtual void* vf0(int);
};
struct Interface_1434B62F0_1
{
    virtual void* vf0(int);
};
struct Interface_1434B62F0_2
{
    virtual void* vf0(int);
};
struct Interface_1434B62F0_3
{
    virtual void* vf0(int);
};

void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0

// 0x00000001434B62F0
void sub_00000001434B62F0(Object_1434B62F0* pArg1)
{
    void* pLocal1 = pArg1->p20;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = ((Interface_1434B62F0*)pLocal1)->vf0(1);
    }
    else
    {
        pLocal2 = 0;
    }
    pArg1->p20 = 0;
    switch (pArg1->n00)
    {
    case 0:
    case 2:
        break;
    default:
    {
        void* pLocal3 = pArg1->p10;
            void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = sub_000000014349D5F0(pLocal3, 1);
        }
        else
        {
            pLocal4 = 0;
        }
        pArg1->p10 = 0;
        void* pLocal5 = pArg1->p18;
            void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = sub_000000014349D5F0(pLocal5, 1);
        }
        else
        {
            pLocal6 = 0;
        }
        pArg1->p18 = 0;
    }
    }
    void* pLocal7 = pArg1->p88;
    void* pLocal8;
    if (pLocal7)
    {
        pLocal8 = ((Interface_1434B62F0_1*)pLocal7)->vf0(1);
    }
    else
    {
        pLocal8 = 0;
    }
    void* pLocal9 = pArg1->p90;
    void* pLocal10;
    if (pLocal9)
    {
        pLocal10 = ((Interface_1434B62F0_2*)pLocal9)->vf0(1);
    }
    else
    {
        pLocal10 = 0;
    }
    void* pLocal11 = pArg1->p98;
    void* pLocal12;
    if (pLocal11)
    {
        pLocal12 = ((Interface_1434B62F0_3*)pLocal11)->vf0(1);
    }
    else
    {
        pLocal12 = 0;
    }
    sub_00000001433DA3A0(&pArg1->n30);
}
