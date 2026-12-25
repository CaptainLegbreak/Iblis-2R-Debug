// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CC3240;
struct Object_145278470;
struct Object_145278470_1;
struct Object_1452789C0;
struct Object_1452789C0_1;
struct Object_1452789C0_2;
struct Object_1452789C0_3;
struct Object_1452789C0_4;
struct Object_1452789C0_5;
struct Object_1452789C0_6;
struct Object_1452789C0_7;
struct Object_1452789C0_8;
struct Object_1452789C0_9;
struct Object_1452789C0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    Object_1452789C0_9* p70;            // 0x70
    char _unk0x78[0x30];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x77];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                 // 0x140
};
struct Object_1452789C0_1
{
    Object_1452789C0* p00;              // 0x00
};
struct Object_1452789C0_2
{
    void* _unk0x00[3];
};
struct Object_1452789C0_3
{
    void* _unk0x00[3];
};
struct Object_1452789C0_4
{
    void* p00;                          // 0x00
};
struct Object_1452789C0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned short n50;                 // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
};
struct Object_1452789C0_6
{
    void* _unk0x00[3];
};
struct Object_1452789C0_7
{
    void* _unk0x00[3];
};
struct Object_1452789C0_8
{
    void* p00;                          // 0x00
};
struct Object_1452789C0_9
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1452789C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Interface_1452789C0_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1452789C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
float sub_00000001451ED520(void*);   // 0x00000001451ED520
void* sub_0000000145278470(Object_145278470*, Object_145278470_1*);   // 0x0000000145278470
bool sub_0000000145278570(void*, void*);   // 0x0000000145278570
void* sub_00000001452785E0(void*);   // 0x00000001452785E0
void sub_00000001452786B0(void*);   // 0x00000001452786B0
void sub_000000014527ACE0(void*, void*);   // 0x000000014527ACE0
void sub_000000014527AF90(void*, void*);   // 0x000000014527AF90

// 0x00000001452789C0
void sub_00000001452789C0(Object_1452789C0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        pArg1->p00->n120 = 1;
        ((Interface_1452789C0*)(&pArg1->p00->p70))->vf3();
        void* pLocal1 = &pArg1->p00->n140;
        Object_1452789C0_2 tLocal2;
        sub_000000014527ACE0(pLocal1, &tLocal2);
        Object_1452789C0_3 tLocal3;
        sub_000000014527AF90(pLocal1, &tLocal3);
        for (; sub_0000000145278570(&tLocal2, &tLocal3); sub_00000001452786B0(&tLocal2))
        {
            Object_1452789C0_4* pLocal4 = (Object_1452789C0_4*)sub_00000001452785E0(&tLocal2);
            ((Interface_1452789C0_1*)pLocal4->p00)->vf1();
        }
        return;
    }
    if (pArg1->p00->n120)
    {
        pArg1->p00->n120 = 0;
        Object_1452789C0_5 tLocal5;
        tLocal5.n00 = 0;
        InlineString16(&tLocal5.n08);
        sub_000000014055D2E0(&tLocal5.n30);
        tLocal5.n50 = 0;
        Map_1413144C0(&tLocal5.n58);
        sub_0000000145278470((Object_145278470*)(&pArg1->p00->nA8), (Object_145278470_1*)(&tLocal5));
        sub_00000001451ED520(&tLocal5);
        sub_00000001403965F0(&pArg1->p00->n48);
        void* pLocal6 = &pArg1->p00->n140;
        Object_1452789C0_6 tLocal7;
        sub_000000014527ACE0(pLocal6, &tLocal7);
        Object_1452789C0_7 tLocal8;
        sub_000000014527AF90(pLocal6, &tLocal8);
        for (; sub_0000000145278570(&tLocal7, &tLocal8); sub_00000001452786B0(&tLocal7))
        {
            Object_1452789C0_8* pLocal9 = (Object_1452789C0_8*)sub_00000001452785E0(&tLocal7);
            ((Interface_1452789C0_2*)pLocal9->p00)->vf2();
        }
        ((Interface_1452789C0*)(&pArg1->p00->p70))->vf4();
        return;
    }
    void* pLocal10 = &pArg1->p00->p70;
    void* pLocal11;
    ((void (*)(void*, void*, void*))pArg1->p00->p70->p08)(pLocal10, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal11, 5, 9)), (void*)"[INTERNAL] Failed to announce");
}
