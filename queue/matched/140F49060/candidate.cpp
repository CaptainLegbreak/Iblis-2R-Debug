// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F49060;
struct Object_140F49060
{
    char _unk0x00[0x820];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* sub_0000000140F47EB0(void*, void*, void*);   // 0x0000000140F47EB0
float sub_0000000140F48420(void*);   // 0x0000000140F48420

// 0x0000000140F49060
void* sub_0000000140F49060(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_140F49060 tLocal4;
    sub_0000000140335390(pArg2, sub_0000000140F47EB0(&tLocal4, pLocal3, pLocal2));
    sub_0000000140F48420(&tLocal4);
    return pArg2;
}
