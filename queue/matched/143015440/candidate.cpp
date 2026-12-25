// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143015440;
struct Object_143015440_1;
struct Object_143015440_1
{
    char _unk0x00[0x418];
};
struct Object_143015440
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5ED0(void*);   // 0x00000001411D5ED0
void* sub_00000001413B6950(void*);   // 0x00000001413B6950
void sub_00000001413B7CF0(void*, void*, void*);   // 0x00000001413B7CF0
void* sub_0000000143016B00(void*, void*, void*);   // 0x0000000143016B00
void* sub_0000000143017200(void*);   // 0x0000000143017200

// 0x0000000143015440
void* sub_0000000143015440(Object_143015440* pArg1, void* pArg2)
{
    Object_143015440* pLocal1 = pArg1;
    Object_143015440_1** pLocal2 = (Object_143015440_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000143017200(pArg2);
    void* pLocal4 = sub_00000001411D5ED0(*pLocal2);
    void* pLocal5 = sub_00000001413B6950(pArg1);
    sub_0000000143016B00(pLocal5, pLocal4, pLocal3);
    sub_00000001413B7CF0(pArg1, *pLocal2, *pLocal2);
    Object_143015440_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
