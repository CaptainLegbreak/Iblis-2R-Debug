// The code of 0x0000000141033990 with other addresses and constants; the names are placeholders.
struct Object_1403AF8E0;
struct Object_1403AF8E0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_00000001403B01A0(void*, void*);   // 0x00000001403B01A0

// 0x00000001403AF8E0
void* sub_00000001403AF8E0(Object_1403AF8E0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403AF8E0*)(&pArg1->n30))
    {
        if (sub_00000001403B01A0(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
