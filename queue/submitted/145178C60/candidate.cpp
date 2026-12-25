// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145178C60;
struct Object_145178C60_1;
struct Object_145178C60_1
{
    void* p00;                              // 0x00
    Object_145178C60* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145178C60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451765F0(void*, void*, void*, void*);   // 0x00000001451765F0
void* sub_0000000145178BB0(void*);   // 0x0000000145178BB0
void* sub_0000000145178BC0(void*);   // 0x0000000145178BC0
void* sub_0000000145178BD0(void*);   // 0x0000000145178BD0
void* sub_000000014517A1B0(void*, void*);   // 0x000000014517A1B0
void* sub_000000014517A220(void*);   // 0x000000014517A220
void sub_000000014517B460(void*);   // 0x000000014517B460
void sub_0000000145180700(void*, void*);   // 0x0000000145180700

// 0x0000000145178C60
void* sub_0000000145178C60(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(72);
    Object_145178C60* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145178BB0(pArg4);
        void* pLocal4 = sub_0000000145178BC0(pArg3);
        void* pLocal5 = sub_0000000145178BD0(pArg2);
        pLocal2 = (Object_145178C60*)sub_00000001451765F0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145178C60* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_145178C60_1 tLocal8;
    sub_000000014517A220(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000145180700(&tLocal8, pLocal7);
    sub_000000014517A1B0(pArg1, &tLocal8);
    sub_000000014517B460(&tLocal8);
    return pArg1;
}
