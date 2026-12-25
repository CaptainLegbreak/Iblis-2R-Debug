// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383F290;
struct Object_14383F290
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
};

void* sub_000000014383D740(void*, void*, void*);   // 0x000000014383D740
void* sub_000000014383EA30(void*);   // 0x000000014383EA30

// 0x000000014383F290
void* sub_000000014383F290(void* pArg1, void* pArg2)
{
    sub_000000014383D740(pArg2, *((Object_14383F290*)sub_000000014383EA30(pArg1))->p08, nullptr);
    return pArg2;
}
