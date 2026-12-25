// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403669A0;
struct Object_1403669A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void* sub_0000000140367270(void*, int);   // 0x0000000140367270

// 0x00000001403669A0
void sub_00000001403669A0(Object_1403669A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403669A0*)(&pArg1->nB8))
    {
        sub_0000000140367270(pArg1, 0);
    }
}
