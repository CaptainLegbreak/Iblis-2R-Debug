// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C92770;
struct Object_140C92770_1;
struct Object_140C92770
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};
struct Object_140C92770_1
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140BA05E0(void*);   // 0x0000000140BA05E0
void sub_0000000140BA2C50(void*, void*);   // 0x0000000140BA2C50
void* sub_0000000140C92B80(void*);   // 0x0000000140C92B80

// 0x0000000140C92770
void* sub_0000000140C92770(Object_140C92770_1* pArg1, void* pArg2, Object_140C92770* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C92770*)(&pArg3->n790), pArg1 = (Object_140C92770_1*)(&pArg1->n790))
    {
        void* pLocal1 = sub_0000000140335550((void*)1936, sub_0000000140BA05E0(pArg3));
        void* pLocal2 = sub_0000000140C92B80(pArg1);
        sub_0000000140BA2C50(pLocal1, pLocal2);
    }
    return pArg3;
}
