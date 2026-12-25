// The code of 0x000000014093F5D0 with other addresses and constants; the names are placeholders.
struct Object_14093F4F0;
struct Object_14093F4F0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};

void* sub_000000014094C6F0(void*, unsigned int);   // 0x000000014094C6F0

// 0x000000014093F4F0
void sub_000000014093F4F0(Object_14093F4F0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093F4F0*)(&pArg1->n150))
    {
        sub_000000014094C6F0(pArg1, 0);
    }
}
