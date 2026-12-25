// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D84630;
struct Object_143D84630
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
void* sub_0000000143D38B00(void*);   // 0x0000000143D38B00
void sub_0000000143D809A0(void*, void*, void*, void*, void*);   // 0x0000000143D809A0
void* sub_0000000143D81C50(void*);   // 0x0000000143D81C50
void* sub_0000000143D84A70(void*);   // 0x0000000143D84A70

// 0x0000000143D84630
void sub_0000000143D84630(Object_143D84630* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000143D84A70(&pArg1->n08);
    void* pLocal2 = sub_0000000143D81C50(pArg5);
    void* pLocal3 = sub_0000000140C5BA00(pArg4);
    void* pLocal4 = sub_0000000143D38B00(pArg3);
    void* pLocal5 = sub_0000000143D38B00(pArg2);
    sub_0000000143D809A0(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
}
