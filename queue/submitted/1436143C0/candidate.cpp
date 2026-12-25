// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436143C0;
struct Object_1436143C0
{
    char _unk0x00[0x1D8];
    unsigned int an1D8[1];                  // 0x1D8
};

int sub_00000001436143A0(int);   // 0x00000001436143A0
void* sub_000000014361E120(void*);   // 0x000000014361E120

// 0x00000001436143C0
void* sub_00000001436143C0(long long* pArg1, int nArg2)
{
    Object_1436143C0* pLocal1 = (Object_1436143C0*)sub_000000014361E120((void*)*pArg1);
    unsigned int nLocal2 = sub_00000001436143A0(nArg2);
    return (void*)((unsigned long long)pLocal1->an1D8[(unsigned long long)nLocal2] + *pArg1);
}
