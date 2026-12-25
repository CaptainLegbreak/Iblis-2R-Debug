// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B4A10;
struct Object_1408B4A10_1;
struct Object_1408B4A10_1
{
    char _unk0x00[0x220];
};
struct Object_1408B4A10
{
    char _unk0x00[0x10];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
int sub_000000014040CFF0(void*, void*, ...);   // 0x000000014040CFF0
void* sub_00000001408B7E00(void*, void*);   // 0x00000001408B7E00
void* sub_00000001408B7E60(void*, void*);   // 0x00000001408B7E60
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B4A10
void* sub_00000001408B4A10(char* pArg1, int nArg2)
{
    if (!pArg1[0])
        return pArg1;
    Object_1408B4A10 tLocal1;
    Object_1408B4A10* pLocal2 = &tLocal1;
    Object_1408B4A10_1 tLocal3;
    sub_00000001408B7E60(&tLocal3, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"colorcode")));
    char cLocal4 = (char)(nArg2 + 48);
    int nLocal5;
    sub_000000014040CFF0(&nLocal5, (void*)"%c", cLocal4);
    sub_00000001408B7E00(&tLocal3, &nLocal5);
    sub_00000001408B7E00(&tLocal3, pArg1);
    sub_00000001408B7E60(pArg1, &tLocal3);
    return pArg1;
}
