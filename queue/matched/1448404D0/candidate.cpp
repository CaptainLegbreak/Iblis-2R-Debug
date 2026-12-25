// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448404D0;
struct Object_1448404D0
{
    long long _unk0x00[8];
};

void* sub_00000001448453F0(void*, void*, void*);   // 0x00000001448453F0
void sub_00000001448549E0(void*);   // 0x00000001448549E0
void* sub_0000000144A59680(void*);   // 0x0000000144A59680
void* sub_0000000144A5C2E0(void*, void*);   // 0x0000000144A5C2E0

// 0x00000001448404D0
void* sub_00000001448404D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144A59680(pArg3);
    Object_1448404D0 tLocal3;
    void* pLocal2 = sub_00000001448453F0(&tLocal3, pArg1, pArg2);
    void* pLocal4 = sub_0000000144A5C2E0(pLocal1, pLocal2);
    sub_00000001448549E0(&tLocal3);
    return pLocal4;
}
