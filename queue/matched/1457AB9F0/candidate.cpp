// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB9F0;
struct Object_1457AB9F0
{
    void* _unk0x00[2];
};

void* sub_00000001457AC320(void*, void*);   // 0x00000001457AC320
void* sub_00000001457AD080(void*, void*);   // 0x00000001457AD080

// 0x00000001457AB9F0
void* sub_00000001457AB9F0(void* pArg1, void* pArg2)
{
    Object_1457AB9F0 tLocal1;
    return sub_00000001457AC320(pArg1, *(void**)sub_00000001457AD080(&tLocal1, &pArg2));
}
