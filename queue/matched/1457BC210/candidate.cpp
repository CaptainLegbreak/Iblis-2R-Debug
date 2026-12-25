// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BC210;
struct Object_1457BC210_1;
struct Object_1457BC210_1
{
    void* p00;                              // 0x00
    Object_1457BC210* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1457BC210
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001457B8490(void*, void*, void*, void*);   // 0x00000001457B8490
void* sub_00000001457BB8C0(void*);   // 0x00000001457BB8C0
void* sub_00000001457BD690(void*, void*);   // 0x00000001457BD690
void* sub_00000001457BD700(void*);   // 0x00000001457BD700
void sub_00000001457BE220(void*);   // 0x00000001457BE220
void sub_00000001457C1DA0(void*, void*);   // 0x00000001457C1DA0

// 0x00000001457BC210
void* sub_00000001457BC210(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(208);
    Object_1457BC210* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457BB8C0(pArg4);
        void* pLocal4 = sub_00000001403352B0(pArg3);
        void* pLocal5 = sub_0000000140381610(pArg2);
        pLocal2 = (Object_1457BC210*)sub_00000001457B8490(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457BC210* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_1457BC210_1 tLocal8;
    sub_00000001457BD700(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_00000001457C1DA0(&tLocal8, pLocal7);
    sub_00000001457BD690(pArg1, &tLocal8);
    sub_00000001457BE220(&tLocal8);
    return pArg1;
}
