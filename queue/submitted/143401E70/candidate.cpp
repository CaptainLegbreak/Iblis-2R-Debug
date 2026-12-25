// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_14342D9F0;
struct Object_14342D9F0_1;
struct Object_14342D9F0_5;
struct Object_143401E70;
struct Object_143401E70_1;
struct Object_143401E70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct alignas(8) Object_143401E70_1
{
    long long _unk0x00[8];
};

void* sub_00000001433D8EC0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D8EC0
void sub_0000000143403290(void*, void*, int);   // 0x0000000143403290
void* sub_000000014342D9F0(Object_14342D9F0*, int, Object_14342D9F0_5*, Object_14342D9F0_1*);   // 0x000000014342D9F0

// 0x0000000143401E70
bool sub_0000000143401E70(Object_143401E70* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p08;
    Object_143401E70_1 tLocal3;
    int nLocal4;
    void* pLocal2 = sub_000000014342D9F0((Object_14342D9F0*)pLocal1, nArg2, (Object_14342D9F0_5*)(&tLocal3), (Object_14342D9F0_1*)(&nLocal4));
    if (!pLocal2)
    {
        return false;
    }
    if (pLocal2 == &tLocal3)
    {
        sub_0000000143403290(pArg3, &tLocal3, nLocal4);
    }
    else
    {
        sub_00000001433D8EC0((Object_1433DE4D0*)pArg3, 0, (unsigned short*)pLocal2, nLocal4);
    }
    return true;
}
