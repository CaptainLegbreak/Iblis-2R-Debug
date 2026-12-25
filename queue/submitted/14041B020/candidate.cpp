// The code of 0x00000001404AA260 with other addresses and constants; the names are placeholders.
struct Object_14041B020;
struct Object_14041B020_1;
struct Object_14041B020
{
    char _unk0x00[0x10];
    unsigned char n70;                  // 0x10
};
struct Object_14041B020_1
{
    char _unk0x00[0x10];
    unsigned char n70;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014041B0F0(void*);   // 0x000000014041B0F0
void* sub_000000014041B8A0(void*);   // 0x000000014041B8A0
void sub_00000001415B6660(void*, void*);   // 0x00000001415B6660

// 0x000000014041B020
void* sub_000000014041B020(Object_14041B020_1* pArg1, void* pArg2, Object_14041B020* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14041B020*)(&pArg3->n70), pArg1 = (Object_14041B020_1*)(&pArg1->n70))
    {
        void* pLocal1 = sub_0000000140335550((void*)16, sub_000000014041B0F0(pArg3));
        void* pLocal2 = sub_000000014041B8A0(pArg1);
        sub_00000001415B6660(pLocal1, pLocal2);
    }
    return pArg3;
}
