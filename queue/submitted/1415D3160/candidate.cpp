// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D3160;
struct Object_1415D3160_1;
struct Object_1415D3160
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1415D3160_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};


// 0x00000001415D3160
bool sub_00000001415D3160(Object_1415D3160* pArg1, Object_1415D3160_1* pArg2)
{
    return pArg1->n08 < pArg2->n08;
}
