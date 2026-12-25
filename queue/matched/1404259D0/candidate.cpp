// The code of 0x0000000140BC09F0 with other addresses and constants; the names are placeholders.
struct Object_1404259D0;
struct Object_1404259D0
{
    char _unk0x00[4];
    unsigned char n04;                 // 0x04
};

bool sub_0000000140424530(void*, void*);   // 0x0000000140424530

// 0x00000001404259D0
void* sub_00000001404259D0(Object_1404259D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404259D0*)(&pArg1->n04))
    {
        if (sub_0000000140424530(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
