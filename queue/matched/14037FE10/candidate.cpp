// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14037FE10;
struct Object_14037FE10_1;
struct Object_14037FE10
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_14037FE10_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140380270(void*);   // 0x0000000140380270
void* sub_0000000140381E40(void*);   // 0x0000000140381E40
void sub_00000001403836B0(void*, void*);   // 0x00000001403836B0

// 0x000000014037FE10
void* sub_000000014037FE10(Object_14037FE10_1* pArg1, void* pArg2, Object_14037FE10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14037FE10*)(&pArg3->n60), pArg1 = (Object_14037FE10_1*)(&pArg1->n60))
    {
        void* pLocal1 = sub_0000000140335550((void*)96, sub_0000000140380270(pArg3));
        void* pLocal2 = sub_0000000140381E40(pArg1);
        sub_00000001403836B0(pLocal1, pLocal2);
    }
    return pArg3;
}
