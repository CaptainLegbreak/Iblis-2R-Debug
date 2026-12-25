// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A06230;
struct Object_141A06230_1;
struct Object_141A06230_1
{
    void* _unk0x00[3];
};
struct Object_141A06230
{
    char _unk0x00;
};

void* sub_0000000141A061B0(void*, void*);   // 0x0000000141A061B0
void* sub_0000000141A06750(void*, void*, void*);   // 0x0000000141A06750
void* sub_0000000141A068B0(void*);   // 0x0000000141A068B0
void* sub_0000000141A068F0(void*);   // 0x0000000141A068F0

// 0x0000000141A06230
void* sub_0000000141A06230(void* pArg1, void* pArg2)
{
    Object_141A06230 tLocal1 = {};
    void* pLocal2 = sub_0000000141A068F0(pArg2);
    void* pLocal3 = sub_0000000141A068B0(pArg2);
    Object_141A06230_1 tLocal4;
    return sub_0000000141A061B0(&tLocal1, sub_0000000141A06750(&tLocal4, pLocal3, pLocal2));
}
