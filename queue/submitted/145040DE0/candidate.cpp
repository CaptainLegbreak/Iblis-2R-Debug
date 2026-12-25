// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145040DE0;
struct Object_145040DE0_1;
struct Object_145040DE0_1
{
    void* p00;                              // 0x00
    Object_145040DE0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145040DE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014503F620(void*, void*);   // 0x000000014503F620
void* sub_0000000145041550(void*, void*);   // 0x0000000145041550
void* sub_00000001450415C0(void*);   // 0x00000001450415C0
void sub_0000000145041FB0(void*);   // 0x0000000145041FB0
void sub_0000000145043AE0(void*, void*);   // 0x0000000145043AE0

// 0x0000000145040DE0
void* sub_0000000145040DE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(64);
    Object_145040DE0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_145040DE0*)sub_000000014503F620(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145040DE0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_145040DE0_1 tLocal6;
    sub_00000001450415C0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000145043AE0(&tLocal6, pLocal5);
    sub_0000000145041550(pArg1, &tLocal6);
    sub_0000000145041FB0(&tLocal6);
    return pArg1;
}
