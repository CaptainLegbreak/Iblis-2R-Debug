// The code of 0x00000001439B8390 with other addresses and constants; the names are placeholders.
struct Object_141857B30;
struct Object_141857B30_1;
struct Object_141857B30_1
{
    Object_141857B30* p00;                  // 0x00
    Object_141857B30* p08;                  // 0x08
};
struct Object_141857B30
{
    char _unk0x00[0x40];
};

void* sub_0000000141856AE0(void*, void*, void*);   // 0x0000000141856AE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141856CE0(void*, void*, void*);   // 0x0000000141856CE0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141856F90(void*, void*, void*, void*);   // 0x0000000141856F90
void sub_0000000141857AC0(void*, void*, void*);   // 0x0000000141857AC0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141857B30
void sub_0000000141857B30(Object_141857B30* pArg1, Object_141857B30* pArg2, long long nArg3, void* pArg4)
{
    for (;;)
    {
        if (pArg2 - pArg1 <= 32)
        {
            sub_0000000141856AE0(pArg1, pArg2, pArg4);
            break;
        }
        if (nArg3 <= 0)
        {
            sub_0000000141856CE0(pArg1, pArg2, pArg4);
            sub_0000000141857AC0(pArg1, pArg2, pArg4);
            break;
        }
        Object_141857B30_1 tLocal1;
        sub_0000000141856F90(&tLocal1, pArg1, pArg2, pArg4);
        nArg3 = (nArg3 >> 1) + (nArg3 >> 2);
        if (tLocal1.p00 - pArg1 < pArg2 - tLocal1.p08)
        {
            sub_0000000141857B30(pArg1, tLocal1.p00, nArg3, pArg4);
            pArg1 = tLocal1.p08;
        }
        else
        {
            sub_0000000141857B30(tLocal1.p08, pArg2, nArg3, pArg4);
            pArg2 = tLocal1.p00;
        }
    }
}
