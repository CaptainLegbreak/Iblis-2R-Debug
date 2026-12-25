// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1BFF0;
struct Object_140A1BFF0
{
    char _unk0x00[0x18];
};

void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000140A15F40(void*);   // 0x0000000140A15F40

// 0x0000000140A1BFF0
void* sub_0000000140A1BFF0(void* pArg1, int nArg2)
{
    Object_140A1BFF0 tLocal1;
    int nLocal2 = bcSPrintf(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140A15F40(&tLocal1), (void*)"%d", nArg2);
    return sub_00000001403C48E0(pArg1, &tLocal1, (void*)(long long)nLocal2);
}
