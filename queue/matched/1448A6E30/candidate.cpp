// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448A6E30;
struct Object_1448A6E30_1;
struct Object_1448A6E30
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1448A6E30_1
{
    void* p00;                          // 0x00
};

void sub_0000000143D83430(void*, void*);   // 0x0000000143D83430

// 0x00000001448A6E30
void* sub_00000001448A6E30(Object_1448A6E30* pArg1, Object_1448A6E30_1* pArg2, void* pArg3)
{
    sub_0000000143D83430(pArg1, pArg3);
    pArg1->p28 = pArg2->p00;
    return pArg1;
}
