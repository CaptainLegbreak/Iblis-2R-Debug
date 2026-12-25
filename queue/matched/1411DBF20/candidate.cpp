// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1411DBF20;
struct Object_1411DBF20
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};

void* sub_00000001413A61F0(void*, unsigned int);   // 0x00000001413A61F0

// 0x00000001411DBF20
void sub_00000001411DBF20(Object_1411DBF20* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1411DBF20*)(&pArg1->nE8))
    {
        sub_00000001413A61F0(pArg1, 0);
    }
}
