// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BCFCE0;
struct Object_140BCFCE0_1;
struct Object_140BCFCE0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BCFCE0_1
{
    char _unk0x00[0xF0];
    void* pF0;                          // 0xF0
};


// 0x0000000140BCFCE0
void* sub_0000000140BCFCE0(void* pArg1)
{
    void* pLocal1 = 0;
    Object_140BCFCE0* pLocal2 = (Object_140BCFCE0*)pArg1;
    Object_140BCFCE0_1* pLocal3 = 0;
    if (pLocal2)
    {
        pLocal3 = (Object_140BCFCE0_1*)pLocal2->p10;
    }
    if (pLocal3)
    {
        pLocal1 = pLocal3->pF0;
    }
    return pLocal1;
}
