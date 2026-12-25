// The code of 0x0000000140D97480 with other addresses and constants; the names are placeholders.
struct Object_1417BDDF0;
struct Object_1417B7CC0;
struct Object_1417B7CC0_1;
struct Object_1417B7CC0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1417B7CC0_1
{
    void* _unk0x00[4];
};

void* sub_00000001417BDDF0(Object_1417BDDF0*, void*, void*);   // 0x00000001417BDDF0

// 0x00000001417B7CC0
void sub_00000001417B7CC0(void* pArg1, Object_1417B7CC0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1417B7CC0*)(&pArg2->n28))
    {
        Object_1417B7CC0_1 tLocal1;
        sub_00000001417BDDF0((Object_1417BDDF0*)pArg1, &tLocal1, pArg2);
    }
}
