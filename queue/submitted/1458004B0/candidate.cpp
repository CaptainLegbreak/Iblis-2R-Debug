// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458004B0;
struct Object_1458004B0
{
    char _unk0x00[0x108];
    void* p108;                             // 0x108
};

void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_0000000145800450(void*, void*);   // 0x0000000145800450

// 0x00000001458004B0
void* sub_00000001458004B0(Object_1458004B0* pArg1)
{
    void* pLocal1 = pArg1->p108;
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000145800450(pArg1, &pLocal2);
    void* pLocal4 = sub_0000000140419150(pLocal3, pLocal1);
    return sub_0000000140396220(pLocal4);
}
