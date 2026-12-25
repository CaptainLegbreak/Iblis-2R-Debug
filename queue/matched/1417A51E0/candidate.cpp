// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1417A51E0;
struct Object_1417A51E0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void* sub_00000001417ABEA0(void*, unsigned int);   // 0x00000001417ABEA0

// 0x00000001417A51E0
void sub_00000001417A51E0(Object_1417A51E0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1417A51E0*)(&pArg1->nD8))
    {
        sub_00000001417ABEA0(pArg1, 0);
    }
}
