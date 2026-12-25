// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140531D80;
struct Object_140531D80_1;
struct Object_140531D80_2;
struct Object_140531D80_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_140531D80_1
{
    Object_140531D80_2* p00;                // 0x00
    Object_140531D80* p08;                  // 0x08
};
struct Object_140531D80
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};

extern char g_0000000149965518[];   // 0x0000000149965518
void sub_000000014052A140(void*, void*, void*, void*);   // 0x000000014052A140
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0

// 0x0000000140531D80
void sub_0000000140531D80(Object_140531D80_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->n26E8;
    void* pLocal2 = sub_0000000140531BC0(pLocal1, (void*)(long long)pArg1->p00->n24);
    void* pLocal3 = &pArg1->p00->n24;
    sub_000000014052A140(g_0000000149965518, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pLocal3, pLocal2);
}
