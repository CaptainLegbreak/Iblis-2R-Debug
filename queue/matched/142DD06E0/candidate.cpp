// The code of 0x0000000143C5F040 with other addresses and constants; the names are placeholders.
struct Object_142E6A660;
struct Object_142DD06E0;
struct Object_142DD06E0_1;
struct Object_142DD06E0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142DD06E0_1
{
    void* _unk0x00[4];
};

void* sub_0000000142E6A660(Object_142E6A660*, void*, void*);   // 0x0000000142E6A660

// 0x0000000142DD06E0
void sub_0000000142DD06E0(void* pArg1, Object_142DD06E0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_142DD06E0*)(&pArg2->n0C))
    {
        Object_142DD06E0_1 tLocal1;
        sub_0000000142E6A660((Object_142E6A660*)pArg1, &tLocal1, pArg2);
    }
}
