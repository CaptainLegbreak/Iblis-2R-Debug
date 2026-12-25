// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144A4DB30;
struct Object_144A4DB30_1;
struct Object_144A4DB30_2;
struct Object_144A4DB30_3;
struct Object_144A4DB30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144A4DB30_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144A4DB30_2
{
    Object_144A4DB30_1* p00;            // 0x00
};
struct Object_144A4DB30_3
{
    void* p00;                          // 0x00
};

void sub_0000000144A49FC0(void*);   // 0x0000000144A49FC0

// 0x0000000144A4DB30
void sub_0000000144A4DB30(Object_144A4DB30* pArg1)
{
    Object_144A4DB30_2* pLocal1 = (Object_144A4DB30_2*)(&pArg1->n10);
    void* pLocal2 = &((char*)pLocal1)[pLocal1->p00->n04];
    ((void (*)(void*, int))((Object_144A4DB30_3*)*(long long*)((char*)pLocal1 + (long long)pLocal1->p00->n04))->p00)(pLocal2, 0);
    if (false)
    {
        sub_0000000144A49FC0(&pLocal1);
    }
}
