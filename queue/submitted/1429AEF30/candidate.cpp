// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429AEF30;
struct Object_1429AEF30
{
    char _unk0x00[0x3B8];
    void* p3B8;                         // 0x3B8
};


// 0x00000001429AEF30
void* sub_00000001429AEF30(Object_1429AEF30* pArg1)
{
    return pArg1->p3B8 ? pArg1->p3B8 : pArg1;
}
