// The code of 0x000000014091D4E0 with other addresses and constants; the names are placeholders.
struct Object_1405B8930;
struct Object_1405B8930
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                      // 0x1C0
};

bool sub_00000001405C52F0(int*, int*);   // 0x00000001405C52F0

// 0x00000001405B8930
void* sub_00000001405B8930(Object_1405B8930* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1405B8930*)(&pArg1->n1C0))
    {
        if (sub_00000001405C52F0(&nArg3, (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
