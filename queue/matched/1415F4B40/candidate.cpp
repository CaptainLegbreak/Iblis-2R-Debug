// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415F4B40;
struct Object_1415F4B40_1;
struct Object_1415F4B40
{
    char _unk0x00[0x438];
    unsigned char n438;                 // 0x438
};
struct Object_1415F4B40_1
{
    char _unk0x00[0x438];
    unsigned char n438;                 // 0x438
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415F4C10(void*);   // 0x00000001415F4C10
void* sub_00000001415F4C20(void*);   // 0x00000001415F4C20
void sub_00000001415F4F30(void*, void*);   // 0x00000001415F4F30

// 0x00000001415F4B40
void* sub_00000001415F4B40(Object_1415F4B40_1* pArg1, void* pArg2, Object_1415F4B40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1415F4B40*)(&pArg3->n438), pArg1 = (Object_1415F4B40_1*)(&pArg1->n438))
    {
        void* pLocal1 = sub_0000000140335550((void*)1080, sub_00000001415F4C10(pArg3));
        void* pLocal2 = sub_00000001415F4C20(pArg1);
        sub_00000001415F4F30(pLocal1, pLocal2);
    }
    return pArg3;
}
