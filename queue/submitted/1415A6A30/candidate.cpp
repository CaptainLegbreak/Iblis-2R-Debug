// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A6A30;
struct Object_1415A6A30
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001415A6DC0(void*, void*);   // 0x00000001415A6DC0
void* sub_00000001415AA610(void*, void*);   // 0x00000001415AA610
bool sub_00000001415ABFD0(void*, ...);   // 0x00000001415ABFD0

// 0x00000001415A6A30
int sub_00000001415A6A30(Object_1415A6A30* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    (void)(pArg1->n08 == 0 || pArg1->n08 == 5 || !sub_00000001415ABFD0(sub_00000001415AA610(&pLocal1, pArg1)) || (__debugbreak(), 0));
    int* pLocal2 = (int*)sub_00000001415A6DC0(pArg1, pArg2);
    return pLocal2[nArg3];
}
