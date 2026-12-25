// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1457A63D0;
struct Object_1457A63D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Interface_1457A63D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};


// 0x00000001457A63D0
void* sub_00000001457A63D0(Object_1457A63D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    ((Interface_1457A63D0*)pArg3)->vf2(&pArg1->n10);
    return pArg1;
}
