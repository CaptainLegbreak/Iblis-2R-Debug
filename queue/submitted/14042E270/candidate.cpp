// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14042E270;
struct Object_14042E270
{
    void* _unk0x00[2];
};

void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
void* sub_00000001416CC800();   // 0x00000001416CC800
bool sub_00000001416CC810();   // 0x00000001416CC810
void sub_00000001436EE810(void*, void*);   // 0x00000001436EE810

// 0x000000014042E270
void sub_000000014042E270(void* pArg1)
{
    int nLocal1;
    int nLocal2;
    if (sub_0000000140451140(pArg1, (void*)"%dx%d", &nLocal1, &nLocal2) == 2 && !sub_00000001416CC810())
    {
        void* pLocal3 = sub_00000001416CC800();
        Object_14042E270 tLocal4;
        sub_00000001436EE810(pLocal3, *(void**)sub_0000000140442DE0(&tLocal4, nLocal1, nLocal2));
    }
}
