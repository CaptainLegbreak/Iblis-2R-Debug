// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E9640;
struct Object_1437E9640_1;
struct Object_1437E9640_2;
struct Object_1437E9640_3;
struct Object_1437E9640_4;
struct Object_1437E9640
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
};
struct Object_1437E9640_2
{
    void* _unk0x00[1];
};
struct Object_1437E9640_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x78];
    unsigned int n84;                   // 0x84
    Object_1437E9640_2 a88[1];
};
struct Object_1437E9640_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_1437E9640_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
};

void sub_00000001437E9310(void*, void*, void*, void*);   // 0x00000001437E9310

// 0x00000001437E9640
void sub_00000001437E9640(void* pArg1, Object_1437E9640_1* pArg2, Object_1437E9640* pArg3)
{
    pArg3->n5C = pArg2->n08;
    if (pArg2->n84 >= 7)
    {
        Object_1437E9640_3* pLocal1 = (Object_1437E9640_3*)(&pArg2->a88[6]);
        if (pLocal1->n00 && (unsigned long long)pLocal1->n04 >= 28)
        {
            Object_1437E9640_4* pLocal2 = (Object_1437E9640_4*)(&((char*)pArg1)[pLocal1->n00]);
            unsigned int nLocal3 = (unsigned int)((unsigned long long)pLocal1->n04 / 28);
            unsigned int nLocal4 = 0;
            for (; nLocal4 < nLocal3; ++nLocal4, pLocal2 = (Object_1437E9640_4*)(&pLocal2->n1C))
            {
                if (pLocal2->n0C == 2)
                {
                    sub_00000001437E9310(pArg1, &((char*)pArg1)[pLocal2->n14], (void*)(unsigned long long)pLocal2->n10, pArg3);
                    return;
                }
            }
        }
    }
}
