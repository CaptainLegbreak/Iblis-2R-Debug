// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2DFF0;
struct Object_144B2DFF0
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
};
struct Interface_144B2DFF0
{
    virtual void vf0();
    virtual int vf1();
};
struct Interface_144B2DFF0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4();
};

bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90

// 0x0000000144B2DFF0
int sub_0000000144B2DFF0(Object_144B2DFF0* pArg1)
{
    void* pLocal1 = sub_0000000144B30A90(&pArg1->n80);
    int nLocal2 = ((Interface_144B2DFF0*)pLocal1)->vf1();
    switch (nLocal2)
    {
    case -1:
        return -1;
    case 0:
        return 0;
    case 1:
        void* pLocal3;
        if (!sub_0000000144B30A30(&pArg1->n70) || (pLocal3 = sub_0000000144B30A70(&pArg1->n70), ((Interface_144B2DFF0_1*)pLocal3)->vf4() != 1))
        {
            return 0;
        }
        return 1;
    case 2:
    case 3:
        return 2;
    }
    return -1;
}
