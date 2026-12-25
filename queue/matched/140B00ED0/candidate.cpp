// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B00ED0;
struct Object_140B00ED0_1;
struct Object_140B00ED0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B00ED0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};


// 0x0000000140B00ED0
int sub_0000000140B00ED0(void* pArg1)
{
    int nLocal1 = 0;
    Object_140B00ED0* pLocal2 = (Object_140B00ED0*)pArg1;
    Object_140B00ED0_1* pLocal3 = (Object_140B00ED0_1*)pLocal2->p08;
    while (pLocal3)
    {
        if (pLocal3->n04 == 2)
        {
            ++nLocal1;
        }
        pLocal3 = (Object_140B00ED0_1*)pLocal3->p08;
    }
    return nLocal1;
}
