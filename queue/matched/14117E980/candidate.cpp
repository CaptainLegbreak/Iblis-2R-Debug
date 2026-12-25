// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117E980;
struct Object_14117E980
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140608430(void*, void*, void*);   // 0x0000000140608430
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141244600(void*);   // 0x0000000141244600

// 0x000000014117E980
void* sub_000000014117E980(Object_14117E980* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int* pLocal1 = sub_0000000140352C80(pArg4);
    int* pLocal2 = sub_0000000140352C80(pArg3);
    sub_0000000140608430(pArg1, pLocal2, pLocal1);
    pArg1->n08 = *(int*)sub_0000000141244600(pArg2);
    return pArg1;
}
