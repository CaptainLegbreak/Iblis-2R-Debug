// The code of 0x0000000141807E50 with other addresses and constants; the names are placeholders.
struct Object_141807A90;
struct Object_141807A90
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
};

void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014182F330(void*, int);   // 0x000000014182F330
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141861E00(void*, void*);   // 0x0000000141861E00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141807A90
void sub_0000000141807A90(Object_141807A90* pArg1, int nArg2)
{
    if (nArg2 == -1)
        return;
    void* pLocal1 = &pArg1->n5F8;
    void* pLocal2 = sub_0000000141824F90(pLocal1, nArg2);
    sub_0000000141861E00(pLocal2, pArg1);
    void* pLocal3 = &pArg1->n5F8;
    sub_000000014182F330(pLocal3, nArg2);
}
