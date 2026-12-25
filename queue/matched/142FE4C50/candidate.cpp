// The code of 0x0000000142E591F0 with other addresses and constants; the names are placeholders.
struct Object_142FE4C50;
struct Object_142FE4C50
{
    char _unk0x00[0x120];
};

int sub_0000000141BE8AD0(void*);   // 0x0000000141BE8AD0
void* sub_0000000141BE8D70(void*);   // 0x0000000141BE8D70

// 0x0000000142FE4C50
void* sub_0000000142FE4C50(void* pArg1)
{
    Object_142FE4C50* pLocal1 = (Object_142FE4C50*)sub_0000000141BE8D70(pArg1);
    return &pLocal1[(unsigned long long)(unsigned int)sub_0000000141BE8AD0(pArg1)];
}
