// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D79090;
struct Object_140D79090_1;
struct Object_140D79090
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140D79090_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};


// 0x0000000140D79090
void sub_0000000140D79090(Object_140D79090* pArg1)
{
    int nLocal1 = 0;
    Object_140D79090_1* pLocal2 = (Object_140D79090_1*)pArg1->p10;
    while (pLocal2)
    {
        if (pLocal2->n0C > nLocal1)
        {
            nLocal1 = pLocal2->n0C;
        }
        pLocal2 = (Object_140D79090_1*)pLocal2->p18;
    }
    pArg1->n04 = nLocal1;
}
