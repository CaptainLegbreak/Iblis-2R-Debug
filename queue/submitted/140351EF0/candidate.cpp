// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140351EF0;
struct Object_140351EF0_1;
struct Object_140351EF0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140351EF0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352030(void*);   // 0x0000000140352030
void* sub_0000000140352E40(void*);   // 0x0000000140352E40
void sub_0000000140355410(void*, void*);   // 0x0000000140355410

// 0x0000000140351EF0
void* sub_0000000140351EF0(Object_140351EF0_1* pArg1, void* pArg2, Object_140351EF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351EF0*)(&pArg3->n28), pArg1 = (Object_140351EF0_1*)(&pArg1->n28))
    {
        void* pLocal1 = sub_0000000140335550((void*)40, sub_0000000140352030(pArg3));
        void* pLocal2 = sub_0000000140352E40(pArg1);
        sub_0000000140355410(pLocal1, pLocal2);
    }
    return pArg3;
}
