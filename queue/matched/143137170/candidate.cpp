// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143137170;
struct Object_143137170_1;
struct Object_143137170
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_143137170_1
{
    void* _unk0x00[3];
};

int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_0000000143137100(void*, void*);   // 0x0000000143137100

// 0x0000000143137170
void* sub_0000000143137170(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 16;
    unsigned int nLocal2 = bcAlignUp(80, nLocal1);
    Object_143137170 tLocal3;
    sub_0000000142F002A0(pArg2, &tLocal3, nLocal2, 256, 0);
    void* pLocal4 = tLocal3.p08;
    sub_0000000143137100(&pLocal4, pArg3);
    *(Object_143137170_1*)pArg1 = *(Object_143137170_1*)(&tLocal3);
    return pArg1;
}
