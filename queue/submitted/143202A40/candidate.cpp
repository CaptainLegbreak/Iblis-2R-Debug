// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143202A40;
struct Object_143202A40_1;
struct Object_143202A40_2;
struct Object_143202A40_3;
struct Object_143202A40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143202A40_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143202A40_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143202A40_3
{
    void* p00;                          // 0x00
};


// 0x0000000143202A40
void sub_0000000143202A40(Object_143202A40_2* pArg1, Object_143202A40* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return;
    }
    Object_143202A40_1* pLocal1 = (Object_143202A40_1*)pArg2->p00;
    Object_143202A40_3* pLocal2 = (Object_143202A40_3*)pArg2->p08;
    if (pLocal1)
    {
        pLocal1->p08 = pLocal2;
    }
    else
    {
        pArg1->p00 = pLocal2;
    }
    if (pLocal2)
    {
        pLocal2->p00 = pLocal1;
        return;
    }
    pArg1->p08 = pLocal1;
}
