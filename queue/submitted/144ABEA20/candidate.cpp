// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ABEA20;
struct Object_144ABEA20
{
    unsigned char n00;                  // 0x00
};
struct Interface_144ABEA20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_0000000144ABF220(void*, void*, void*);   // 0x0000000144ABF220
void* sub_0000000144AC05B0(void*);   // 0x0000000144AC05B0
void* sub_0000000144AC07D0(void*);   // 0x0000000144AC07D0
void sub_0000000144AC11A0(void*, void*);   // 0x0000000144AC11A0

// 0x0000000144ABEA20
void sub_0000000144ABEA20(Object_144ABEA20* pArg1, void* pArg2)
{
    ((Interface_144ABEA20*)pArg2)->vf2();
    if (sub_0000000144ABF220(sub_0000000144AC05B0(&pArg1->n00), sub_0000000144AC07D0(&pArg1->n00), &pArg2) == sub_0000000144AC07D0(&pArg1->n00))
    {
        void* pLocal4 = pArg1;
        sub_0000000144AC11A0(pLocal4, &pArg2);
    }
}
