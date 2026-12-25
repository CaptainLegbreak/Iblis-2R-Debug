// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8A990;
struct Object_140C8A990_1;
struct Object_140C8A990
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140C8A990_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C8AB80(void*);   // 0x0000000140C8AB80
void sub_0000000140C8B490(void*, void*);   // 0x0000000140C8B490

// 0x0000000140C8A990
void* sub_0000000140C8A990(Object_140C8A990_1* pArg1, void* pArg2, Object_140C8A990* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C8A990*)(&pArg3->n30), pArg1 = (Object_140C8A990_1*)(&pArg1->n30))
    {
        void* pLocal1 = sub_0000000140335550((void*)48, sub_0000000140C8AB80(pArg3));
        sub_0000000140C8B490(pLocal1, pArg1);
    }
    return pArg3;
}
