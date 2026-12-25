// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C5A8B0;
struct Object_143C5A8B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void sub_0000000143C59A60(void*, int, void*);   // 0x0000000143C59A60
void* sub_0000000143C5AF40(void*);   // 0x0000000143C5AF40

// 0x0000000143C5A8B0
void sub_0000000143C5A8B0(Object_143C5A8B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143C5AF40(&pArg1->n08);
    void* pLocal2 = sub_0000000140C5BA00(pArg3);
    int nLocal3 = *(int*)sub_0000000140DA8190(pArg2);
    sub_0000000143C59A60(pLocal1, nLocal3, pLocal2);
}
