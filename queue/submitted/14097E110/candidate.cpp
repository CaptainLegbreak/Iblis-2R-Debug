// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405CE7C0_1;
struct Object_14097E110;
struct Object_14097E110
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x13C];
};

void* sub_00000001405CE690(void*);   // 0x00000001405CE690
void* sub_00000001405CE7C0(Object_1405CE7C0_1*);   // 0x00000001405CE7C0
int sub_00000001419D9080(void*, unsigned int);   // 0x00000001419D9080
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014097E110
void sub_000000014097E110(Object_1405CE7C0_1* pArg1, void* pArg2)
{
    Object_1405CE7C0_1* pLocal1 = pArg1;
    Object_14097E110* pLocal2 = (Object_14097E110*)sub_00000001405CE690(pLocal1);
    for (Object_14097E110* pLocal3 = (Object_14097E110*)sub_00000001405CE7C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14097E110* pLocal4 = pLocal2;
        sub_00000001419D9080(pArg2, pLocal4->n80);
    }
}
