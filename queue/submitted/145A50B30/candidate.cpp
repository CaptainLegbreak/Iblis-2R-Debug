// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A50B30;
struct Object_145A50B30_1;
struct Object_145A50B30
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145A50B30_1
{
    void* _unk0x00[3];
};

void* sub_0000000145A4A6E0(void*, void*, void*);   // 0x0000000145A4A6E0
void sub_0000000145A4BF10(void*, void*, void*);   // 0x0000000145A4BF10
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170

// 0x0000000145A50B30
void* sub_0000000145A50B30(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000145A4F170(pArg1);
    Object_145A50B30_1 tLocal4;
    void* pLocal3 = ((Object_145A50B30*)sub_0000000145A4A6E0(pArg1, &tLocal4, pArg3))->p10;
    sub_0000000145A4BF10(pArg2, pLocal3, pLocal2);
    nLocal1 |= 1;
    return pArg2;
}
