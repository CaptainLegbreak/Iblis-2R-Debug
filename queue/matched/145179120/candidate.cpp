// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145176790;
struct Object_145179120;
struct Object_145179120_1;
struct Object_145179120_1
{
    void* p00;                              // 0x00
    Object_145179120* p08;                  // 0x08
};
struct Object_145179120
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145176790(Object_145176790*, void*, void*, void*, void*);   // 0x0000000145176790
void* sub_0000000145178BF0(void*);   // 0x0000000145178BF0
void* sub_000000014517A640(void*, void*);   // 0x000000014517A640
void* sub_000000014517A740(void*);   // 0x000000014517A740
void sub_000000014517B620(void*);   // 0x000000014517B620
void sub_0000000145180750(void*, void*);   // 0x0000000145180750

// 0x0000000145179120
void* sub_0000000145179120(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_145176790* pLocal1 = (Object_145176790*)operator new(512);
    Object_145179120* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140381610(pArg5);
        void* pLocal4 = sub_0000000144FF1DA0(pArg4);
        void* pLocal5 = sub_0000000145178BF0(pArg3);
        void* pLocal6 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_145179120*)sub_0000000145176790(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145179120* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_145179120_1 tLocal9;
    sub_000000014517A740(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000145180750(&tLocal9, pLocal8);
    sub_000000014517A640(pArg1, &tLocal9);
    sub_000000014517B620(&tLocal9);
    return pArg1;
}
