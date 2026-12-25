// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D65D0;
struct Object_1405D65D0_1;
struct Object_1405D65D0_1
{
    char _unk0x00[0x70];
};
struct Object_1405D65D0
{
    char _unk0x00[0x70];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405D6C00(void*);   // 0x00000001405D6C00
void* sub_00000001405D9160(void*, void*);   // 0x00000001405D9160
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405D65D0
void* sub_00000001405D65D0(Object_1405D65D0_1* pArg1, Object_1405D65D0_1* pArg2, Object_1405D65D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)112, sub_00000001405D6C00(pArg3));
        sub_00000001405D9160(pLocal1, pArg1);
    }
    return pArg3;
}
