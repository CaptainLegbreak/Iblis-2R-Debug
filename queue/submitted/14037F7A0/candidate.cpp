// The code of 0x000000014037F5E0 with other addresses and constants; the names are placeholders.
struct Object_14037F7A0;
struct Object_14037F7A0
{
    char _unk0x00[0x790];
    unsigned char n790;                  // 0x790
};

void* sub_000000014038CDC0(void*, unsigned int);   // 0x000000014038CDC0

// 0x000000014037F7A0
void sub_000000014037F7A0(Object_14037F7A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F7A0*)(&pArg1->n790))
    {
        sub_000000014038CDC0(pArg1, 0);
    }
}
