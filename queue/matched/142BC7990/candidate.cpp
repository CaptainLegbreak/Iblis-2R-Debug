// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC7990;
struct Object_142BC7990_1;
struct Object_142C83480;
struct Object_142BC7990_1
{
    void* _unk0x00[3];
};
struct Object_142BC7990
{
    void* _unk0x00[3];
};

void* sub_0000000142C833F0(void*, void*);   // 0x0000000142C833F0
void* sub_0000000142C83480(Object_142C83480*, void*, void*);   // 0x0000000142C83480
void* sub_0000000142C83520(void*);   // 0x0000000142C83520

// 0x0000000142BC7990
void* sub_0000000142BC7990(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BC7990 tLocal1;
    Object_142BC7990_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 ? sub_0000000142C83480((Object_142C83480*)(&tLocal2), pArg3, pArg4) : sub_0000000142C83520(&tLocal1);
    sub_0000000142C833F0(pArg2, pLocal3);
    return pArg2;
}
