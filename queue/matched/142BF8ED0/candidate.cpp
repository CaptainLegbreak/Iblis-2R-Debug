// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BF8ED0;
struct Object_142BF8ED0_1;
struct Object_142BF8ED0
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142BF8ED0_1
{
    void* _unk0x00[3];
};

int bcAlignUp(int, int);   // 0x00000001410173A0
void sub_0000000142BF8E60(void*, void*);   // 0x0000000142BF8E60
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0

// 0x0000000142BF8ED0
void* sub_0000000142BF8ED0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 16;
    unsigned int nLocal2 = bcAlignUp(48, nLocal1);
    Object_142BF8ED0 tLocal3;
    sub_0000000142F002A0(pArg2, &tLocal3, nLocal2, 256, 0);
    void* pLocal4 = tLocal3.p08;
    sub_0000000142BF8E60(&pLocal4, pArg3);
    *(Object_142BF8ED0_1*)pArg1 = *(Object_142BF8ED0_1*)(&tLocal3);
    return pArg1;
}
