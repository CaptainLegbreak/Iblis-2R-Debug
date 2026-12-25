// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433E6EE0_1;
struct Object_143420220;
struct Object_143420220_1;
struct Object_143420220_2;
struct Object_143420220
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143420220_1
{
    char _unk0x00[0x5D8];
    void* p5D8;                         // 0x5D8
};
struct Object_143420220_2
{
    int n00;                            // 0x00
};

extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
char sub_000000014341EC50(int);   // 0x000000014341EC50
void sub_000000014342B3E0(void*);   // 0x000000014342B3E0

// 0x0000000143420220
void* sub_0000000143420220(Object_143420220* pArg1, Object_143420220_2* pArg2)
{
    if (sub_000000014341EC50(pArg2->n00))
    {
        return 0;
    }
    pArg2->n00 = 0;
    if (pArg1->p08)
    {
        return pArg1->p08;
    }
    else
    {
        sub_000000014342B3E0(pArg2);
        return ((Object_143420220_1*)g_000000014B0799F8)->p5D8;
    }
}
