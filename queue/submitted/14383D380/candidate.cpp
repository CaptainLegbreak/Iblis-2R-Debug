// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383D380;
struct Object_14383D380
{
    void* _unk0x00[4];
};

void* sub_000000014383C5C0(void*, void*, void*);   // 0x000000014383C5C0
void* sub_000000014383C8C0(void*, void*, void*);   // 0x000000014383C8C0
void* sub_000000014383D420(void*);   // 0x000000014383D420
void* sub_000000014383D5C0(void*, void*, void*);   // 0x000000014383D5C0
void sub_000000014383D930(void*);   // 0x000000014383D930
void* sub_000000014383EA30(void*);   // 0x000000014383EA30

// 0x000000014383D380
void* sub_000000014383D380(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014383C8C0(pArg1, &pLocal1, sub_000000014383D420(pArg3));
    Object_14383D380 tLocal2;
    void* pLocal3;
    sub_000000014383C5C0(pArg2, sub_000000014383D5C0(&tLocal2, pLocal1, sub_000000014383EA30(pArg1)), &pLocal3);
    sub_000000014383D930(&tLocal2);
    return pArg2;
}
