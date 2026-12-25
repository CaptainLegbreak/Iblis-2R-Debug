// The code of 0x0000000140CBB100 with other addresses and constants; the names are placeholders.
struct Object_14052EBC0;
struct Object_14052EBC0_1;
struct Object_14052EBC0_2;
struct Object_14052EBC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14052EBC0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14052EBC0_2
{
    int _unk0x00[4];
};


// 0x000000014052EBC0
void* sub_000000014052EBC0(Object_14052EBC0* pArg1, Object_14052EBC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_14052EBC0_2*)(&pArg1->n08) = *(Object_14052EBC0_2*)(&pArg2->n08);
    return pArg1;
}
