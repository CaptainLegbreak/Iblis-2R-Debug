// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410D82D0;
struct Object_1410D82D0_1;
struct Object_1410D82D0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1410D82D0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410D9AC0(void*);   // 0x00000001410D9AC0
void sub_0000000141105670(void*, void*);   // 0x0000000141105670

// 0x00000001410D82D0
void* sub_00000001410D82D0(Object_1410D82D0_1* pArg1, void* pArg2, Object_1410D82D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1410D82D0*)(&pArg3->n20), pArg1 = (Object_1410D82D0_1*)(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000140335550((void*)32, sub_00000001410D9AC0(pArg3));
        sub_0000000141105670(pLocal1, pArg1);
    }
    return pArg3;
}
