// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C8A00;
struct Object_1410C8A00_1;
struct Object_1410C8A00_2;
struct Object_1410C8A00_3;
struct Object_1410C8A00
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_1410C8A00_1
{
    char _unk0x00[0x8];
    Object_1410C8A00* p08;              // 0x08
};
struct Object_1410C8A00_2
{
    void* p00;                          // 0x00
};
struct Object_1410C8A00_3
{
    Object_1410C8A00_2* p00;            // 0x00
};


// 0x00000001410C8A00
bool sub_00000001410C8A00(Object_1410C8A00_3* pArg1, Object_1410C8A00_1* pArg2)
{
    return pArg2->p08->p98 == pArg1->p00->p00;
}
