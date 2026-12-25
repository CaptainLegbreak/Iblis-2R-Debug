// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145327F20;
struct Object_14532A150;
struct Object_14532A150_1;
struct Object_14532A150_1
{
    void* p00;                              // 0x00
    Object_14532A150* p08;                  // 0x08
};
struct Object_14532A150
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000145327F20(Object_145327F20*, void*, void*, void*, void*, void*);   // 0x0000000145327F20
void* sub_0000000145329E90(void*);   // 0x0000000145329E90
void* sub_000000014532AE20(void*, void*);   // 0x000000014532AE20
void* sub_000000014532AE90(void*);   // 0x000000014532AE90
void sub_000000014532BCC0(void*);   // 0x000000014532BCC0
void sub_000000014532EC10(void*, void*);   // 0x000000014532EC10

// 0x000000014532A150
void* sub_000000014532A150(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_145327F20* pLocal1 = (Object_145327F20*)operator new(144);
    Object_14532A150* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DA0(pArg6);
        void* pLocal4 = sub_0000000144FF1C60(pArg5);
        void* pLocal5 = sub_0000000144FF1D60(pArg4);
        void* pLocal6 = sub_0000000145329E90(pArg3);
        void* pLocal7 = sub_0000000144FF1E40(pArg2);
        pLocal2 = (Object_14532A150*)sub_0000000145327F20(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14532A150* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_14532A150_1 tLocal10;
    sub_000000014532AE90(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_000000014532EC10(&tLocal10, pLocal9);
    sub_000000014532AE20(pArg1, &tLocal10);
    sub_000000014532BCC0(&tLocal10);
    return pArg1;
}
