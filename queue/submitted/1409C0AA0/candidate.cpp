// The code of 0x0000000140A173F0 with other addresses and constants; the names are placeholders.
struct Object_1409C0AA0;
struct Object_1409C0AA0
{
    char _unk0x00[0x60];
    unsigned char n60;                     // 0x60
};

bool sub_00000001409C6980(void*, void*);   // 0x00000001409C6980
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001409C0AA0
void* sub_00000001409C0AA0(Object_1409C0AA0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409C0AA0*)(&pArg1->n60))
    {
        if (sub_00000001409C6980(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
