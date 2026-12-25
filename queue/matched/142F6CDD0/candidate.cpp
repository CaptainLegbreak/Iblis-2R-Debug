// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6CDD0;
struct Object_142F6CDD0_1;
struct Object_142F6CDD0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142F6CDD0
{
    Object_142F6CDD0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149A73F68[];   // 0x0000000149A73F68
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_0000000142F69ED0(void*, void*, void*, void*);   // 0x0000000142F69ED0

// 0x0000000142F6CDD0
void sub_0000000142F6CDD0(Object_142F6CDD0* pArg1, ...)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(&pArg1->p00->n20)));
    sub_0000000142F69ED0(g_0000000149A73F68, (void*)"Meshes missing for model %s at desired lod %d", &pLocal2, pLocal1);
}
