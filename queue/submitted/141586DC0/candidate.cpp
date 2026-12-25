// The code of 0x00000001419DE460 with other addresses and constants; the names are placeholders.
struct Object_141586DC0;
struct Object_141586DC0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

bool sub_00000001415893E0(void*, void*);   // 0x00000001415893E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141586DC0
void* sub_0000000141586DC0(Object_141586DC0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141586DC0*)(&pArg1->n98))
    {
        if (sub_00000001415893E0(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
