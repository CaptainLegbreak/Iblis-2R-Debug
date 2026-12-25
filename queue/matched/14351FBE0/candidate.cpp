// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351FBE0;
struct Object_14351FBE0
{
    char _unk0x00[0x138];
    void* p138;                             // 0x138
};

int sub_00000001434EF480(void*, int, void*, int);   // 0x00000001434EF480
// iblis: differs the function keeps parameters of other sizes

// 0x000000014351FBE0
bool sub_000000014351FBE0(Object_14351FBE0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)sub_00000001434EF480(pArg1->p138, (int)pArg2, nullptr, 0);
    return pLocal1 == pArg2;
}
