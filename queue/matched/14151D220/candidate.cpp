// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14151D220)(void*, void*);
struct Object_14151D220;
struct Object_14151D220
{
    void* _unk0x00[2];
};

void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0

// 0x000000014151D220
void sub_000000014151D220(Fn_14151D220* pArg1, void** pArg2, void* pArg3)
{
    Fn_14151D220 pLocal1 = *pArg1;
    Object_14151D220 tLocal2;
    Object_14151D220* pLocal3 = &tLocal2;
    void* pLocal4 = sub_000000014108FAF0(pLocal3, pArg3);
    void* pLocal5 = *pArg2;
    pLocal1(pLocal5, pLocal4);
}
