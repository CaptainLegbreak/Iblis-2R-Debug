// The code of 0x00000001410EADE0 with other addresses and constants; the names are placeholders.
struct Object_1410EAE50;
struct Object_1410EAE50
{
    char _unk0x00[0x8];
    unsigned char n08;                     // 0x08
};

bool sub_00000001410C8C50(void*, void*);   // 0x00000001410C8C50

// 0x00000001410EAE50
void* sub_00000001410EAE50(Object_1410EAE50* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410EAE50*)(&pArg1->n08))
    {
        if (sub_00000001410C8C50(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
