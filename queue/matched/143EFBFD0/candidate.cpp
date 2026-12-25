// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE2A40;
struct Object_143EE2A40_1;
struct Object_143EFBFD0;
struct Object_143EFBFD0
{
    char _unk0x00[0x90];
};
struct Object_143EE2A40_1
{
    char _unk0x00[0x88];
};
struct Object_143EE2A40
{
    void* p00;                              // 0x00
};

extern char g_00000001489B8A98[];   // 0x00000001489B8A98
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355B70(void*, void*);   // 0x0000000140355B70
void* sub_0000000143EE2A40(Object_143EE2A40*, Object_143EE2A40_1*, void*, void*);   // 0x0000000143EE2A40

// 0x0000000143EFBFD0
void* sub_0000000143EFBFD0(Object_143EE2A40* pArg1, void* pArg2, void* pArg3)
{
    Object_143EFBFD0 tLocal1;
    Object_143EE2A40_1 tLocal2;
    tLocal2 = *(Object_143EE2A40_1*)sub_0000000140355B70(&tLocal1, sub_000000014033DC20(pArg2));
    sub_0000000143EE2A40(pArg1, &tLocal2, pArg3, pArg2);
    pArg1->p00 = g_00000001489B8A98;
    return pArg1;
}
