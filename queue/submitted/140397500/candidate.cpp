// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140397500;
struct Object_140397500
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_140397500
{
    virtual void vf0(int);
};

void sub_000000014037EF50(void*);   // 0x000000014037EF50

// 0x0000000140397500
void sub_0000000140397500(Object_140397500* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    ((Interface_140397500*)pLocal1)->vf0(0);
    if (false)
    {
        sub_000000014037EF50(&pLocal1);
    }
}
