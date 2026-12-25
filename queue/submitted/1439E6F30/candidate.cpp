// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E6F30;
struct Object_1439E6F30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001439E6F30
void* sub_00000001439E6F30(Object_1439E6F30* pArg1)
{
    void* pLocal1 = pArg1->p08;
    return pLocal1 ? (char*)pLocal1 - 8 : 0;
}
