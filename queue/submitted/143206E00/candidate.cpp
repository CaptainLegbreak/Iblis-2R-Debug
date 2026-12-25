// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143206E00;
struct Object_143206E00
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};

void* FT_Lookup_Renderer(void*, int, void*);   // 0x00000001431FFB80
// iblis: differs its verified types are not declared in this unit

// 0x0000000143206E00
void sub_0000000143206E00(Object_143206E00* pArg1)
{
    void* pLocal1 = FT_Lookup_Renderer(pArg1, 0x6F75746C, nullptr);
    pArg1->p128 = pLocal1;
}
