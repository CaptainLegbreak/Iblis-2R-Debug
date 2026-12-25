// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D4EF0;
struct Object_1434D4EF0
{
    long long _unk0x00[5];
};

void sub_00000001419B4DA0(void*);   // 0x00000001419B4DA0
void* sub_00000001434D99B0(void*, void*);   // 0x00000001434D99B0
void* sub_00000001434DC0D0(void*, void*);   // 0x00000001434DC0D0
void* sub_00000001434E0B60(void*);   // 0x00000001434E0B60

// 0x00000001434D4EF0
void* sub_00000001434D4EF0(void* pArg1, void* pArg2)
{
    if (pArg2 == pArg1)
    {
        return sub_00000001434E0B60(pArg1);
    }
    Object_1434D4EF0 tLocal3;
    void* pLocal2 = sub_00000001434D99B0(&tLocal3, pArg2);
    void* pLocal1 = sub_00000001434DC0D0(sub_00000001434E0B60(pArg1), pLocal2);
    sub_00000001419B4DA0(&tLocal3);
    return pLocal1;
}
