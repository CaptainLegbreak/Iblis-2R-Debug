// The code of 0x00000001409C0A30 with other addresses and constants; the names are placeholders.
struct Object_140A116B0;
struct Object_140A175B0;
struct Object_140A175B0
{
    char _unk0x00[0x20];
    unsigned char n20;                     // 0x20
};

bool sub_0000000140A116B0(int*, Object_140A116B0*);   // 0x0000000140A116B0

// 0x0000000140A175B0
void* sub_0000000140A175B0(Object_140A175B0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A175B0*)(&pArg1->n20))
    {
        if (sub_0000000140A116B0(&nArg3, (Object_140A116B0*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
