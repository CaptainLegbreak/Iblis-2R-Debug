// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB31D0;
struct Object_142FB31D0_1;
struct Object_142FB31D0_1
{
    char _unk0x00[0x80];
};
struct Object_142FB31D0
{
    char _unk0x00[0x78];
};

void* sub_0000000142FB29F0(void*, void*, void*, void*, unsigned char);   // 0x0000000142FB29F0
void* sub_0000000142FB3180(void*);   // 0x0000000142FB3180
void* sub_0000000142FBA800(void*, void*);   // 0x0000000142FBA800
void sub_0000000142FBB400(void*);   // 0x0000000142FBB400
void* sub_0000000142FBB670(void*, void*);   // 0x0000000142FBB670

// 0x0000000142FB31D0
void sub_0000000142FB31D0(Object_142FB31D0* pArg1, Object_142FB31D0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_142FB31D0_1 tLocal1;
        sub_0000000142FBA800(&tLocal1, sub_0000000142FB3180(pArg2));
        sub_0000000142FBB670(pArg2, sub_0000000142FB3180(pArg1));
        sub_0000000142FB29F0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000142FB3180(&tLocal1), nArg3);
        sub_0000000142FBB400(&tLocal1);
    }
}
