// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F62B0;
struct Object_1415F62B0_1;
struct Object_1415F62B0_1
{
    Object_1415F62B0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1415F62B0
{
    char _unk0x00[0x438];
};

void* sub_00000001415F4A60(void*, void*, unsigned char);   // 0x00000001415F4A60
void* sub_00000001415F4C00(void*);   // 0x00000001415F4C00
void sub_00000001415F64B0(void*, void*);   // 0x00000001415F64B0

// 0x00000001415F62B0
void sub_00000001415F62B0(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1415F62B0*)sub_00000001415F4C00(pArg2) - ((Object_1415F62B0_1*)pArg1)->p00;
    if (((Object_1415F62B0_1*)pArg1)->n08 == (((Object_1415F62B0_1*)pArg1)->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001415F64B0(pArg1, (void*)((((Object_1415F62B0_1*)pArg1)->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1415F62B0* pLocal2 = &((Object_1415F62B0_1*)pArg1)->p00[((Object_1415F62B0_1*)pArg1)->n08];
    if (nLocal1 < ((Object_1415F62B0_1*)pArg1)->n08)
    {
        unsigned char nLocal3;
        sub_00000001415F4A60(pLocal2, &((Object_1415F62B0_1*)pArg1)->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001415F4A60(pLocal2, pArg2, nLocal4);
    }
    ++((Object_1415F62B0_1*)pArg1)->n08;
}
