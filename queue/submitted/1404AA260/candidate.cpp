// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AA260;
struct Object_1404AA260_1;
struct Object_1404AA260
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_1404AA260_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404AA310(void*);   // 0x00000001404AA310
void* sub_00000001404AA790(void*);   // 0x00000001404AA790
void sub_00000001404AA9C0(void*, void*);   // 0x00000001404AA9C0

// 0x00000001404AA260
void* sub_00000001404AA260(Object_1404AA260_1* pArg1, void* pArg2, Object_1404AA260* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1404AA260*)(&pArg3->n70), pArg1 = (Object_1404AA260_1*)(&pArg1->n70))
    {
        void* pLocal1 = sub_0000000140335550((void*)112, sub_00000001404AA310(pArg3));
        void* pLocal2 = sub_00000001404AA790(pArg1);
        sub_00000001404AA9C0(pLocal1, pLocal2);
    }
    return pArg3;
}
