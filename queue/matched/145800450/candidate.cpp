// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145800450;
struct Object_145800450
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_145800450
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* sub_0000000145786680(void*);   // 0x0000000145786680

// 0x0000000145800450
void* sub_0000000145800450(Object_145800450* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000145786680(&pArg1->n20);
    ((Interface_145800450*)pLocal1)->vf1(pArg2);
    return pArg2;
}
