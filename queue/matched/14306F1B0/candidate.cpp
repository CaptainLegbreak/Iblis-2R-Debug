// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306F1B0;
struct Object_14306F1B0
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412A7F20(void*, void*, void*);   // 0x00000001412A7F20
float sub_00000001412C57C0(void*);   // 0x00000001412C57C0

// 0x000000014306F1B0
void* sub_000000014306F1B0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_14306F1B0 tLocal4;
    sub_0000000140335390(pArg2, sub_00000001412A7F20(&tLocal4, pLocal3, pLocal2));
    sub_00000001412C57C0(&tLocal4);
    return pArg2;
}
