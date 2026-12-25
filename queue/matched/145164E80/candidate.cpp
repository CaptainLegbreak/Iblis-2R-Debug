// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145164E80;
struct Object_145164E80_1;
struct Object_145164E80_2;
struct Object_145164E80_2
{
    Object_145164E80_1* p00;                // 0x00
    Object_145164E80* p08;                  // 0x08
};
struct Object_145164E80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145164E80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_00000001451609E0(void*, void*, void*, void*, void*, void*);   // 0x00000001451609E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145164C60(void*);   // 0x0000000145164C60
void* sub_0000000145164C80(void*);   // 0x0000000145164C80
void* sub_0000000145165520(void*, void*);   // 0x0000000145165520
void* sub_00000001451674A0(void*, void*);   // 0x00000001451674A0
void* sub_00000001451675A0(void*);   // 0x00000001451675A0
void sub_0000000145169480(void*);   // 0x0000000145169480

// 0x0000000145164E80
void* sub_0000000145164E80(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = operator new(960);
    Object_145164E80* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145164C60(pArg6);
        void* pLocal4 = sub_0000000145164C80(pArg5);
        void* pLocal5 = sub_0000000145164C80(pArg4);
        void* pLocal6 = sub_0000000144FF1DA0(pArg3);
        void* pLocal7 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_145164E80*)sub_00000001451609E0(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145164E80* pLocal8 = pLocal2;
    Object_145164E80_1* pLocal9 = (Object_145164E80_1*)(&pLocal8->n10);
    Object_145164E80_2 tLocal10;
    sub_00000001451675A0(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_0000000145165520(&tLocal10, pLocal9 ? &pLocal9->n08 : nullptr);
    sub_00000001451674A0(pArg1, &tLocal10);
    sub_0000000145169480(&tLocal10);
    return pArg1;
}
