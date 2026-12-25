// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BC350;
struct Object_1457BC350_1;
struct Object_1457BC350_1
{
    void* p00;                              // 0x00
    Object_1457BC350* p08;                  // 0x08
};
struct Object_1457BC350
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void* sub_0000000145781DD0(void*);   // 0x0000000145781DD0
void* sub_00000001457B8AE0(void*, void*, void*, void*, void*);   // 0x00000001457B8AE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457BB880(void*);   // 0x00000001457BB880
void* sub_00000001457BD740(void*, void*);   // 0x00000001457BD740
void* sub_00000001457BD7B0(void*);   // 0x00000001457BD7B0
void sub_00000001457BE260(void*);   // 0x00000001457BE260
void sub_00000001457C1DB0(void*, void*);   // 0x00000001457C1DB0

// 0x00000001457BC350
void* sub_00000001457BC350(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(136);
    Object_1457BC350* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457BB880(pArg5);
        void* pLocal4 = sub_00000001403352B0(pArg4);
        void* pLocal5 = sub_0000000145781DD0(pArg3);
        void* pLocal6 = sub_000000014577D3F0(pArg2);
        pLocal2 = (Object_1457BC350*)sub_00000001457B8AE0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457BC350* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1457BC350_1 tLocal9;
    sub_00000001457BD7B0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001457C1DB0(&tLocal9, pLocal8);
    sub_00000001457BD740(pArg1, &tLocal9);
    sub_00000001457BE260(&tLocal9);
    return pArg1;
}
