// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D71D30;
struct Object_143D71D30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
void* sub_0000000143D38B20(void*);   // 0x0000000143D38B20
void sub_0000000143D5B600(void*, void*, void*, void*, void*, void*);   // 0x0000000143D5B600
void* sub_0000000143D621F0(void*);   // 0x0000000143D621F0
void* sub_0000000143D62250(void*);   // 0x0000000143D62250
void* sub_0000000143D739D0(void*);   // 0x0000000143D739D0

// 0x0000000143D71D30
void sub_0000000143D71D30(Object_143D71D30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000143D739D0(&pArg1->n08);
    void* pLocal2 = sub_0000000140C5BA00(pArg6);
    void* pLocal3 = sub_0000000140C5BA00(pArg5);
    void* pLocal4 = sub_0000000143D62250(pArg4);
    void* pLocal5 = sub_0000000143D38B20(pArg3);
    void* pLocal6 = sub_0000000143D621F0(pArg2);
    sub_0000000143D5B600(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
}
