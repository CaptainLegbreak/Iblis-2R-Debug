// The code of 0x0000000140C86880 with other addresses and constants; the names are placeholders.
struct Object_14050E130;
struct Object_14050E130_1;
struct Object_14050E130
{
    char _unk0x00[0x78];
    void* p78;                             // 0x78
};
struct Object_14050E130_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                             // 0x08
};


// 0x000000014050E130
int sub_000000014050E130(Object_14050E130* pArg1, int nArg2)
{
    Object_14050E130_1* pLocal1 = (Object_14050E130_1*)pArg1->p78;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return 1;
        }
        pLocal1 = (Object_14050E130_1*)pLocal1->p08;
    }
    return 0;
}
