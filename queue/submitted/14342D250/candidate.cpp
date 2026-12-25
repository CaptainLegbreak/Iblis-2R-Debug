// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342D250;
struct Object_14342D250_1;
struct Object_14342D250
{
    void* p00;                          // 0x00
};
struct Object_14342D250_1
{
    char _unk0x00[0x1C8];
    Object_14342D250* p1C8;             // 0x1C8
};

extern char g_0000000143431E10[];   // 0x0000000143431E10
bool sub_000000014342D2B0(void*, void*);   // 0x000000014342D2B0
void sub_0000000143431DC0(void*, int, int, int);   // 0x0000000143431DC0
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860

// 0x000000014342D250
void* sub_000000014342D250(Object_14342D250_1* pArg1, void* pArg2, void* pArg3)
{
    if ((char)sub_000000014342D2B0(pArg1, pArg3))
    {
        return sub_0000000143435860(pArg1->p1C8->p00, g_0000000143431E10, (void*)sub_0000000143431DC0, pArg2);
    }
}
