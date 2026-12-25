// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C8550;
struct Object_1410C8550_1;
struct Object_1410C8550_2;
struct Object_1410C8550_3;
struct Object_1410C8550
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_1410C8550_1
{
    Object_1410C8550* p00;              // 0x00
};
struct Object_1410C8550_2
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_1410C8550_3
{
    Object_1410C8550_2* p00;            // 0x00
};


// 0x00000001410C8550
bool sub_00000001410C8550(void* pArg1, Object_1410C8550_1* pArg2, Object_1410C8550_3* pArg3)
{
    return pArg2->p00->n1F8 < pArg3->p00->n1F8;
}
