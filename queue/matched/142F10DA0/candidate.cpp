// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142F10DA0;
struct Object_142F10DA0_1;
struct Object_1430C1B30;
struct Object_142F10DA0_1
{
    Object_1430C1B30** p00;                 // 0x00
    Object_142F10DA0* p08;                  // 0x08
};
struct Object_142F10DA0
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149A71268[];   // 0x0000000149A71268
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000142F07C70(void*, void*, void*, void*);   // 0x0000000142F07C70
void* sub_00000001430C1B30(Object_1430C1B30*, void*);   // 0x00000001430C1B30

// 0x0000000142F10DA0
unsigned char sub_0000000142F10DA0(Object_142F10DA0_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->n238;
    Object_1430C1B30* pLocal2 = *pArg1->p00;
    Buffer tLocal3;
    void* pLocal4 = sub_000000014033DC20(sub_00000001430C1B30(pLocal2, &tLocal3));
    bool bLocal5 = sub_0000000142F07C70(g_0000000149A71268, (void*)"Surface lost its texture between RenderGraph recording and submission! This is not valid.", &pLocal4, pLocal1);
    FreeBuffer(tLocal3);
    return bLocal5;
}
