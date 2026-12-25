// The code of 0x00000001404259D0 with other addresses and constants; the names are placeholders.
struct Object_1406ADDD0;
struct Object_1406ADDD0
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};

bool sub_00000001406AF6C0(void*, void*);   // 0x00000001406AF6C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406ADDD0
void* sub_00000001406ADDD0(Object_1406ADDD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1406ADDD0*)(&pArg1->n19))
    {
        if (sub_00000001406AF6C0(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
