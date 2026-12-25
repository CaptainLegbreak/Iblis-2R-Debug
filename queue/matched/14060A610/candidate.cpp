// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060A610;
struct Object_14060A610_1;
struct Object_14060A610_1
{
    void* _unk0x00[3];
};
struct Object_14060A610
{
    void* _unk0x00[3];
};

void sub_000000014060A6B0(void*, void*, void*);   // 0x000000014060A6B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014060A860(void*, void*, void*);   // 0x000000014060A860
// iblis: differs this caller does not show the class behind the pointer
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x000000014060A610
void sub_000000014060A610(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14060A610 tLocal1;
    Object_14060A610* pLocal2 = &tLocal1;
    sub_000000014060A6B0(pArg1, pArg2, ErrorCode_1412C7280(pLocal2, pArg3));
    Object_14060A610_1 tLocal3;
    Object_14060A610_1* pLocal4 = &tLocal3;
    sub_000000014060A860(pArg1, pArg2, ErrorCode_1412C7280(pLocal4, pArg3));
}
