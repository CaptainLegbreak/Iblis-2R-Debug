// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D3B80;
struct Object_1412D3B80_1;
struct Object_1412D3B80
{
    char _unk0x00[0x10];
    Object_1412D3B80_1* p10;            // 0x10
};
struct Object_1412D3B80_1
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};


// 0x00000001412D3B80
bool sub_00000001412D3B80(Object_1412D3B80* pArg1, void* pArg2)
{
    return pArg1->p10 && pArg1->p10->pD8 == pArg2;
}
