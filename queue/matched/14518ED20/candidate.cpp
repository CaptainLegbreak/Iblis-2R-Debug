// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518ED20;
struct Object_14518ED20_1;
struct Object_14518ED20_1
{
    void* p00;                              // 0x00
    Object_14518ED20* p08;                  // 0x08
};
struct Object_14518ED20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145178BC0(void*);   // 0x0000000145178BC0
void* sub_000000014518A050(void*, void*, void*, void*, void*, void*);   // 0x000000014518A050
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014518DEE0(void*);   // 0x000000014518DEE0
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_0000000145191AC0(void*, void*);   // 0x0000000145191AC0
void* sub_0000000145191B30(void*);   // 0x0000000145191B30
void sub_00000001451934F0(void*);   // 0x00000001451934F0
void sub_00000001451A2BF0(void*, void*);   // 0x00000001451A2BF0

// 0x000000014518ED20
void* sub_000000014518ED20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = operator new(176);
    Object_14518ED20* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145178BC0(pArg6);
        void* pLocal4 = sub_000000014518DEE0(pArg5);
        void* pLocal5 = sub_00000001403BE2C0(pArg4);
        void* pLocal6 = sub_00000001403BE2C0(pArg3);
        void* pLocal7 = sub_000000014518DF20(pArg2);
        pLocal2 = (Object_14518ED20*)sub_000000014518A050(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518ED20* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_14518ED20_1 tLocal10;
    sub_0000000145191B30(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_00000001451A2BF0(&tLocal10, pLocal9);
    sub_0000000145191AC0(pArg1, &tLocal10);
    sub_00000001451934F0(&tLocal10);
    return pArg1;
}
