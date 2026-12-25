// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457821C0;
struct Object_1457821C0_1;
struct Object_1457821C0_1
{
    void* p00;                              // 0x00
    Object_1457821C0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1457821C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145156DA0(void*);   // 0x0000000145156DA0
void sub_0000000145157900(void*);   // 0x0000000145157900
void* sub_00000001457814C0(void*, void*);   // 0x00000001457814C0
void* sub_0000000145781DF0(void*);   // 0x0000000145781DF0
void* sub_0000000145784220(void*, void*);   // 0x0000000145784220
void sub_000000014578B390(void*, void*);   // 0x000000014578B390

// 0x00000001457821C0
void* sub_00000001457821C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(184);
    Object_1457821C0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145781DF0(pArg2);
        pLocal2 = (Object_1457821C0*)sub_00000001457814C0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457821C0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_1457821C0_1 tLocal6;
    sub_0000000145156DA0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_000000014578B390(&tLocal6, pLocal5);
    sub_0000000145784220(pArg1, &tLocal6);
    sub_0000000145157900(&tLocal6);
    return pArg1;
}
