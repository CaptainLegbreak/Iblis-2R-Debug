// The code of 0x0000000140516DB0 with other addresses and constants; the names are placeholders.
struct Object_1403635A0;
struct Object_140352D00;
struct Object_140352D00_1;
struct Object_140352D00
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140352D00_1
{
    void* _unk0x00[4];
};

void* sub_00000001403635A0(Object_1403635A0*, void*, void*);   // 0x00000001403635A0

// 0x0000000140352D00
void sub_0000000140352D00(void* pArg1, Object_140352D00* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140352D00*)(&pArg2->n30))
    {
        Object_140352D00_1 tLocal1;
        sub_00000001403635A0((Object_1403635A0*)pArg1, &tLocal1, pArg2);
    }
}
