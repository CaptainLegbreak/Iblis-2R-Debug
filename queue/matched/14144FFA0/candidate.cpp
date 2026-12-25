// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144FFA0;
struct Object_14144FFA0_1;
struct Object_14144FFA0_1
{
    char _unk0x00[0x540];
};
struct Object_14144FFA0
{
    Object_14144FFA0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000141015980(void*, void*, unsigned char);   // 0x0000000141015980
void sub_00000001410260C0(void*);   // 0x00000001410260C0
void* sub_000000014144C820(void*, void*, void*, unsigned char);   // 0x000000014144C820
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014144FFA0
void sub_000000014144FFA0(Object_14144FFA0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014144C820(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000141015980(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001410260C0(pArg1);
}
