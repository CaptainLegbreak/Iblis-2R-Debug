// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC7F90;
struct Object_143CC7F90_1;
struct Object_143CC7F90_2;
struct Object_143CC7F90_3;
struct Object_143CC7F90
{
    char _unk0x00[0xBC08];
    unsigned char nBC08;                // 0xBC08
};
struct Object_143CC7F90_1
{
    char _unk0x00[0x23410];
    unsigned char n23410;               // 0x23410
};
struct Object_143CC7F90_2
{
    char _unk0x00[0x70D0];
    unsigned char n70D0;                // 0x70D0
};
struct Object_143CC7F90_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};


// 0x0000000143CC7F90
bool sub_0000000143CC7F90(Object_143CC7F90* pArg1)
{
    Object_143CC7F90_1* pLocal1 = (Object_143CC7F90_1*)(&pArg1->nBC08);
    Object_143CC7F90_2* pLocal2 = (Object_143CC7F90_2*)pLocal1;
    void* pLocal3 = &pLocal1->n23410;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143CC7F90_2*)(&pLocal2->n70D0))
    {
        Object_143CC7F90_3* pLocal4 = (Object_143CC7F90_3*)pLocal2;
        pLocal4->p28 = 0;
    }
    return true;
}
