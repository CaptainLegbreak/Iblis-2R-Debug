// The code of 0x000000014091D4E0 with other addresses and constants; the names are placeholders.
struct Object_14052DF40;
struct Object_14052DF40
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

bool sub_0000000140532130(int*, int*);   // 0x0000000140532130
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014052DF40
void* sub_000000014052DF40(Object_14052DF40* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14052DF40*)(&pArg1->n14))
    {
        if (sub_0000000140532130(&nArg3, (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
