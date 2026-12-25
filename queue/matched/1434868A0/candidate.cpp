// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434868A0;
struct Object_1434868A0
{
    long long _unk0x00[8];
};
struct Interface_1434868A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, unsigned char);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143486820(void*, void*, unsigned char, unsigned char, void*);   // 0x0000000143486820

// 0x00000001434868A0
void sub_00000001434868A0(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg2)
    {
        Object_1434868A0 tLocal1;
        sub_0000000140C5D660(&tLocal1);
        sub_0000000143486820(pArg1, ((Interface_1434868A0*)pArg2)->vf2(&tLocal1, nArg3), 1, nArg3, pArg4);
        sub_00000001433DA3A0(&tLocal1);
    }
}
