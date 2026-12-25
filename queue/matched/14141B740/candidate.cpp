// The code of 0x0000000141033990 with other addresses and constants; the names are placeholders.
struct Object_14141B740;
struct Object_14141B740
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260

// 0x000000014141B740
void* sub_000000014141B740(Object_14141B740* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14141B740*)(&pArg1->nB8))
    {
        if (sub_00000001403BD260(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
