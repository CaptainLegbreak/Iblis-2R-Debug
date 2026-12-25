
struct Object_1432B3A10;
struct Object_1432E99D0;
struct Object_1432DFFE0;
struct Object_1432DFFE0_1;
struct Object_1432DFFE0_2;
struct Object_1432DFFE0_3;
struct Object_1432DFFE0_4;
struct Object_1432DFFE0_5;
struct Object_1432DFFE0
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
    unsigned char a18[8];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
};
struct Object_1432DFFE0_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    Object_1432DFFE0_4* p10;            // 0x10
};
struct Object_1432DFFE0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_1432DFFE0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1432DFFE0_4
{
    void* p00;                          // 0x00
};
struct Object_1432DFFE0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
// iblis: differs the caller takes one byte
bool sub_00000001432E99D0(Object_1432E99D0*);   // 0x00000001432E99D0
// iblis: differs the caller takes one byte

// 0x00000001432DFFE0
void sub_00000001432DFFE0(Object_1432DFFE0* pArg1, Object_1432DFFE0_1* pArg2)
{
    pArg1->n14 = pArg2->n00;
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg2->n00; ++nLocal1)
    {
        Object_1432DFFE0_3* pLocal2 = (Object_1432DFFE0_3*)*(void**)&((Object_1432DFFE0_2*)pArg2->p08)[nLocal1];
        pArg1->a18[nLocal1] = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal2->n10));
        pArg1->n21 = (unsigned char)sub_00000001432E99D0((Object_1432E99D0*)(&pLocal2->n10));
    }
    if (pArg2->p10)
    {
        Object_1432DFFE0_5* pLocal3 = (Object_1432DFFE0_5*)pArg2->p10->p00;
        pArg1->n20 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal3->n10));
        pArg1->n21 = (unsigned char)sub_00000001432E99D0((Object_1432E99D0*)(&pLocal3->n10));
    }
}
