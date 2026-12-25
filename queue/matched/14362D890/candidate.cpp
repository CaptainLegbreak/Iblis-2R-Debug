// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362D890;
struct Object_14362D890_1;
struct Object_14362D890_1
{
    char _unk0x00[0xC];
};
struct Object_14362D890
{
    char _unk0x00[0x8];
    Object_14362D890_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419D2120(void*);   // 0x00000001419D2120
void* sub_0000000143630E40(void*);   // 0x0000000143630E40
void sub_00000001436362D0(void*, unsigned int);   // 0x00000001436362D0
void* sub_0000000143653650(void*, int, int, int);   // 0x0000000143653650

// 0x000000014362D890
void* sub_000000014362D890(Object_14362D890* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001436362D0(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)12, &pArg1->p08[(unsigned long long)pArg1->n10]);
    int nLocal2 = *(int*)sub_00000001419D2120(pArg4);
    int nLocal3 = *(int*)sub_0000000143630E40(pArg3);
    int nLocal4 = *(int*)sub_00000001419D2120(pArg2);
    void* pLocal5 = sub_0000000143653650(pLocal1, nLocal4, nLocal3, nLocal2);
    ++pArg1->n10;
    return pLocal5;
}
