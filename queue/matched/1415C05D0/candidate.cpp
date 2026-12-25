// The code of 0x0000000140D97480 with other addresses and constants; the names are placeholders.
struct Object_1415CA920;
struct Object_1415C05D0;
struct Object_1415C05D0_1;
struct Object_1415C05D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1415C05D0_1
{
    void* _unk0x00[4];
};

void* sub_00000001415CA920(Object_1415CA920*, void*, void*);   // 0x00000001415CA920

// 0x00000001415C05D0
void sub_00000001415C05D0(void* pArg1, Object_1415C05D0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1415C05D0*)(&pArg2->n18))
    {
        Object_1415C05D0_1 tLocal1;
        sub_00000001415CA920((Object_1415CA920*)pArg1, &tLocal1, pArg2);
    }
}
