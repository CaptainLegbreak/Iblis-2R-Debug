// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141096AE0;
struct Object_141096AE0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Interface_141096AE0
{
    virtual void vf0(int);
};

void* sub_0000000141097010(void*);   // 0x0000000141097010

// 0x0000000141096AE0
void sub_0000000141096AE0(Object_141096AE0* pArg1)
{
    if (pArg1->n40)
    {
        void* pLocal1 = sub_0000000141097010(pArg1);
        ((Interface_141096AE0*)pLocal1)->vf0(0);
    }
    pArg1->n40 = 0;
}
