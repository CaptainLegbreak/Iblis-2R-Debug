// The code of 0x0000000140C72700 with other addresses and constants; the names are placeholders.
struct Object_1403EB640;
struct Object_1403EB640
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_00000001403ED040(void*, void*);   // 0x00000001403ED040

// 0x00000001403EB640
void* sub_00000001403EB640(Object_1403EB640* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403EB640*)(&pArg1->n10))
    {
        if (sub_00000001403ED040(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
