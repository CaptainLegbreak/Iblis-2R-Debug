// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143402080;
struct Object_143402080
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_000000014342FE90(void*, int, char);   // 0x000000014342FE90

// 0x0000000143402080
bool sub_0000000143402080(Object_143402080* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342FE90(pLocal1, nArg2, 1);
}
