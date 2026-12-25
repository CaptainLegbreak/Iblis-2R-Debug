// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4C300;
struct Object_142D4C300
{
    char _unk0x00[0x330];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403396F0(void*, void*, void*);   // 0x00000001403396F0
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void* sub_000000014103C860(void*, void*, void*);   // 0x000000014103C860
void* sub_0000000142C815E0(void*, void*);   // 0x0000000142C815E0

// 0x0000000142D4C300
void* sub_0000000142D4C300(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142D4C300 tLocal1;
    unsigned char nLocal2;
    sub_00000001403396F0(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_000000014103C860(&tLocal1, (void*)".texture", (void*)-1);
    sub_00000001403C2E50(&tLocal1, pLocal3, (void*)-1);
    sub_000000014033DA40(&tLocal1, (void*)"$%s.texture", pArg3);
    sub_0000000142C815E0(pArg1, &tLocal1);
    sub_000000014033A5B0(&tLocal1);
    return pArg1;
}
