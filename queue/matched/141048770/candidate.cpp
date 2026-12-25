// The code of 0x00000001419DCCB0 with other addresses and constants; the names are placeholders.
struct Object_141048770;
struct Object_141048770
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void sub_0000000141064A80(void*);   // 0x0000000141064A80

// 0x0000000141048770
void* sub_0000000141048770(Object_141048770* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, sub_0000000140867AC0(pArg3));
    sub_0000000141064A80(&pArg1->nB8);
    return pArg1;
}
