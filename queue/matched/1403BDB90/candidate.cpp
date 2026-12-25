// The code of 0x000000014037F9C0 with other addresses and constants; the names are placeholders.
struct Object_1403BDB90;
struct Object_1403BDB90
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void sub_00000001403C10B0(void*, int);   // 0x00000001403C10B0

// 0x00000001403BDB90
void sub_00000001403BDB90(Object_1403BDB90* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403BDB90*)(&pArg1->nA0))
    {
        sub_00000001403C10B0(pArg1, 0);
    }
}
