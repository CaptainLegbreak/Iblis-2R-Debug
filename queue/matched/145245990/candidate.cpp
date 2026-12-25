// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145245990;
struct Object_145245990_1;
struct Object_145245990_1
{
    void* p00;                              // 0x00
    Object_145245990* p08;                  // 0x08
};
struct Object_145245990
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000145236EC0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145236EC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145245320(void*);   // 0x0000000145245320
void* sub_0000000145245360(void*);   // 0x0000000145245360
void* sub_00000001452453B0(void*);   // 0x00000001452453B0
void* sub_0000000145245450(void*);   // 0x0000000145245450
void* sub_000000014524C1C0(void*, void*);   // 0x000000014524C1C0
void* sub_000000014524C230(void*);   // 0x000000014524C230
void sub_000000014524EFA0(void*);   // 0x000000014524EFA0
void sub_0000000145266FF0(void*, void*);   // 0x0000000145266FF0

// 0x0000000145245990
void* sub_0000000145245990(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    void* pLocal1 = operator new(232);
    Object_145245990* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001452453B0(pArg10);
        void* pLocal4 = sub_0000000145245360(pArg9);
        void* pLocal5 = sub_0000000145245450(pArg8);
        void* pLocal6 = sub_00000001403BE2C0(pArg7);
        void* pLocal7 = sub_00000001403BE2C0(pArg6);
        void* pLocal8 = sub_00000001406ADEC0(pArg5);
        void* pLocal9 = sub_0000000144FF1D80(pArg4);
        void* pLocal10 = sub_0000000144FF1D60(pArg3);
        void* pLocal11 = sub_0000000145245320(pArg2);
        pLocal2 = (Object_145245990*)sub_0000000145236EC0(pLocal1, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145245990* pLocal12 = pLocal2;
    void* pLocal13 = &pLocal12->n10;
    Object_145245990_1 tLocal14;
    sub_000000014524C230(&tLocal14);
    tLocal14.p00 = pLocal13;
    tLocal14.p08 = pLocal12;
    sub_0000000145266FF0(&tLocal14, pLocal13);
    sub_000000014524C1C0(pArg1, &tLocal14);
    sub_000000014524EFA0(&tLocal14);
    return pArg1;
}
