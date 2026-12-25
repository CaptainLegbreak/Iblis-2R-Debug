// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EDCCC0;
struct Object_142EDCCC0_1;
struct Object_142EDCCC0_2;
struct Object_142EDCCC0_3;
struct Object_142EDCCC0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_142EDCCC0_1
{
    int n00;                            // 0x00
};
struct Object_142EDCCC0_2
{
    long long _unk0x00[2];
};
struct Object_142EDCCC0_3
{
    int n00;                            // 0x00
};

void* sub_00000001404415F0(void*);   // 0x00000001404415F0
bool sub_0000000142EDA1C0(Object_142EDCCC0_2, void*, void*);   // 0x0000000142EDA1C0
// iblis: differs a struct is passed by value

// 0x0000000142EDCCC0
void sub_0000000142EDCCC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142EDCCC0* pLocal1 = (Object_142EDCCC0*)pArg1;
    pLocal1 = (Object_142EDCCC0*)(&pLocal1->n04);
    for (; pLocal1 != pArg2; pLocal1 = (Object_142EDCCC0*)(&pLocal1->n04))
    {
        Object_142EDCCC0_3* pLocal2 = (Object_142EDCCC0_3*)pLocal1;
        int nLocal3 = ((Object_142EDCCC0_1*)sub_00000001404415F0(pLocal1))->n00;
        while (pLocal2 != pArg1 && sub_0000000142EDA1C0(*(Object_142EDCCC0_2*)pArg3, &nLocal3, (char*)pLocal2 - 4))
        {
            pLocal2->n00 = ((Object_142EDCCC0_1*)sub_00000001404415F0((char*)pLocal2 - 4))->n00;
            pLocal2 = (Object_142EDCCC0_3*)((char*)pLocal2 - 4);
        }
        pLocal2->n00 = ((Object_142EDCCC0_1*)sub_00000001404415F0(&nLocal3))->n00;
    }
}
