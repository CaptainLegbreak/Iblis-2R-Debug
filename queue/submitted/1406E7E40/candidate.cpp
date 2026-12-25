// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E7E40;
struct Object_1406E7E40_1;
struct Object_1406E7E40_1
{
    char _unk0x00[0x10];
};
struct Object_1406E7E40
{
    char _unk0x00[0x10];
    Object_1406E7E40_1* p10;                // 0x10
};

void sub_00000001406E95E0(void*, void*);   // 0x00000001406E95E0

// 0x00000001406E7E40
void* sub_00000001406E7E40(Object_1406E7E40* pArg1, void* pArg2)
{
    sub_00000001406E95E0(pArg1, pArg2);
    pArg1->p10 = &pArg1->p10[(long long)pArg2];
    return pArg1;
}
