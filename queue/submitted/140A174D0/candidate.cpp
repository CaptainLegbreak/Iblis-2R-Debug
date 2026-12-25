// The code of 0x0000000140A173F0 with other addresses and constants; the names are placeholders.
struct Object_140A174D0;
struct Object_140A174D0
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                     // 0x3E8
};

bool sub_0000000140A11630(void*, void*);   // 0x0000000140A11630
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140A174D0
void* sub_0000000140A174D0(Object_140A174D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A174D0*)(&pArg1->n3E8))
    {
        if (sub_0000000140A11630(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
