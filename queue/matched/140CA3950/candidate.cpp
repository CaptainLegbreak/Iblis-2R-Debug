// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CA3950;
struct Object_140CA3950
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_0000000140CA1960(void*);   // 0x0000000140CA1960
void* sub_0000000140CA1970(void*);   // 0x0000000140CA1970
void sub_0000000140CA1F10(void*, void*, void*, int, void*);   // 0x0000000140CA1F10
void* sub_0000000140CA3BD0(void*);   // 0x0000000140CA3BD0

// 0x0000000140CA3950
void sub_0000000140CA3950(Object_140CA3950* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140CA3BD0(&pArg1->n08);
    void* pLocal2 = sub_0000000140CA1960(pArg5);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg4);
    void* pLocal4 = *(void**)sub_0000000140638720(pArg3);
    void* pLocal5 = *(void**)sub_0000000140CA1970(pArg2);
    sub_0000000140CA1F10(pLocal1, pLocal5, pLocal4, nLocal3, pLocal2);
}
