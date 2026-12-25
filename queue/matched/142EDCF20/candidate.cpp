// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EDCF20;
struct Object_142EDCF20_1;
struct Object_142EDCF20_2;
struct Object_142EDCF20_3;
struct Object_142EDCF20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EDCF20_1
{
    void* p00;                          // 0x00
};
struct Object_142EDCF20_2
{
    long long _unk0x00[2];
};
struct Object_142EDCF20_3
{
    void* p00;                          // 0x00
};

unsigned char sub_0000000142EDA110(Object_142EDCF20_2, void**, void**);   // 0x0000000142EDA110
// iblis: differs a struct is passed by value
void* sub_0000000142EE17A0(void*);   // 0x0000000142EE17A0

// 0x0000000142EDCF20
void sub_0000000142EDCF20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142EDCF20* pLocal1 = (Object_142EDCF20*)pArg1;
    pLocal1 = (Object_142EDCF20*)(&pLocal1->n08);
    for (; pLocal1 != pArg2; pLocal1 = (Object_142EDCF20*)(&pLocal1->n08))
    {
        Object_142EDCF20_3* pLocal2 = (Object_142EDCF20_3*)pLocal1;
        void* pLocal3 = ((Object_142EDCF20_1*)sub_0000000142EE17A0(pLocal1))->p00;
        while (pLocal2 != pArg1 && sub_0000000142EDA110(*(Object_142EDCF20_2*)pArg3, &pLocal3, (void**)((char*)pLocal2 - 8)))
        {
            pLocal2->p00 = ((Object_142EDCF20_1*)sub_0000000142EE17A0((char*)pLocal2 - 8))->p00;
            pLocal2 = (Object_142EDCF20_3*)((char*)pLocal2 - 8);
        }
        pLocal2->p00 = ((Object_142EDCF20_1*)sub_0000000142EE17A0(&pLocal3))->p00;
    }
}
