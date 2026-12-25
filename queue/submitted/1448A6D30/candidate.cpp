// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448A6D30;
struct Object_1448A6D30_1;
struct Object_1448A6D30
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_1448A6D30_1
{
    void* p00;                          // 0x00
};

void sub_00000001448A7120(void*, void*, void*);   // 0x00000001448A7120

// 0x00000001448A6D30
void* sub_00000001448A6D30(Object_1448A6D30* pArg1, Object_1448A6D30_1* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001448A7120(pArg1, pArg3, pArg4);
    pArg1->pD0 = pArg2->p00;
    return pArg1;
}
