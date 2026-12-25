// The code of 0x00000001404C68A0 with other addresses and constants; the names are placeholders.
struct Object_1406C6C80;
struct Object_1406C6C80
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};

void* sub_00000001406C8480(void*, unsigned int);   // 0x00000001406C8480

// 0x00000001406C6C80
void sub_00000001406C6C80(Object_1406C6C80* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1406C6C80*)(&pArg1->n34))
    {
        sub_00000001406C8480(pArg1, 0);
    }
}
