// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453622F0;
struct Object_1453622F0_1;
struct Object_1453622F0_1
{
    void* _unk0x00[5];
};
struct Object_1453622F0
{
    char _unk0x00[0x28];
};

void* sub_0000000145362120(void*, void*);   // 0x0000000145362120
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001453621D0(void*, void*);   // 0x00000001453621D0

// 0x00000001453622F0
void* sub_00000001453622F0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1453622F0 tLocal1;
    Object_1453622F0_1 tLocal2;
    tLocal1 = *(Object_1453622F0*)sub_0000000145362120(&tLocal2, pArg2);
    Object_1453622F0 tLocal3;
    tLocal3 = tLocal1;
    sub_00000001453621D0(pArg1, &tLocal3);
    return pArg1;
}
