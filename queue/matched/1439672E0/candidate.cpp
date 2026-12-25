// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439672E0;
struct Object_1439672E0
{
    char _unk0x00[0x38];
};

void* sub_0000000143966D30(void*, void*, unsigned char);   // 0x0000000143966D30
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439672E0
void sub_00000001439672E0(Object_1439672E0* pArg1, Object_1439672E0* pArg2, unsigned char nArg3)
{
    for (; pArg2 - pArg1 >= 2; --pArg2)
    {
        sub_0000000143966D30(pArg1, pArg2, nArg3);
    }
}
