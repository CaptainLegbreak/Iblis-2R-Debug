// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Mapping_140B55870;
struct Object_142A17370;
struct Object_142A2D650;
struct sub_000000014033A950_Object;
struct Object_142A2D650
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_142A17370
{
    char _unk0x00[0x1C0];
    Object_142A2D650* p1C0;                 // 0x1C0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142A21B30(void*);   // 0x0000000142A21B30
void* sub_0000000142A2EDC0(void*, void*);   // 0x0000000142A2EDC0
unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10

// 0x0000000142A2D650
void sub_0000000142A2D650(void* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &g_000000014AFBF2D0->p1C0->n28);
    Object_142A2D650* pLocal2 = g_000000014AFBF2D0->p1C0;
    sub_0000000142A2EDC0(pLocal2, pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000142A2EF10((Mapping_140B55870*)(&g_000000014AFBF2D0->p1C0->n20));
    sub_0000000142A21B30(pArg1);
}
