// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535E620;
struct Object_14535E620_1;
struct Object_14535E620_2;
struct Object_14535E620
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14535E620_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14535E620_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};
struct Interface_14535E620
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void*);
};

void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x000000014535E620
bool sub_000000014535E620(Object_14535E620_1* pArg1, Object_14535E620* pArg2, Object_14535E620_2* pArg3)
{
    void* pLocal1 = pArg2->p20;
    void* pLocal2 = pArg2->p28;
    void* pLocal3 = sub_0000000145360680(&pArg1->n08);
    switch (((Interface_14535E620*)pLocal3)->vf5(pArg2))
    {
    case 0:
        break;
    case 2:
        pArg3->n00 = 1;
        pArg3->n04 = 3;
        break;
    case 3:
        pArg3->n00 = 1;
        pArg3->n04 = 4;
        break;
    case 4:
        pArg3->n00 = 1;
        pArg3->n04 = 5;
    }
    return pLocal1 != pArg2->p20 || pLocal2 != pArg2->p28;
}
