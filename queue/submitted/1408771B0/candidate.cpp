// The code of 0x00000001408FF300 with other addresses and constants; the names are placeholders.
struct Object_140879810;
struct Object_1408771B0;
struct Object_1408771B0_1;
struct Object_1408771B0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1408771B0_1
{
    void* _unk0x00[4];
};

void* sub_0000000140879810(Object_140879810*, void*, void*);   // 0x0000000140879810

// 0x00000001408771B0
void sub_00000001408771B0(void* pArg1, Object_1408771B0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1408771B0*)(&pArg2->n48))
    {
        Object_1408771B0_1 tLocal1;
        sub_0000000140879810((Object_140879810*)pArg1, &tLocal1, pArg2);
    }
}
