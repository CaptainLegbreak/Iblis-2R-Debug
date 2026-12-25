// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451608C0;
struct Object_145164CE0;
struct Object_145164CE0_1;
struct Object_145164CE0_2;
struct Object_145164CE0_2
{
    Object_145164CE0_1* p00;                // 0x00
    Object_145164CE0* p08;                  // 0x08
};
struct Object_145164CE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145164CE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142A20230(void*);   // 0x0000000142A20230
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_00000001451608C0(Object_1451608C0*, void*, void*, void*, void*);   // 0x00000001451608C0
void* sub_0000000145164C60(void*);   // 0x0000000145164C60
void* sub_0000000145165520(void*, void*);   // 0x0000000145165520
void* sub_00000001451674A0(void*, void*);   // 0x00000001451674A0
void* sub_00000001451675A0(void*);   // 0x00000001451675A0
void sub_0000000145169480(void*);   // 0x0000000145169480

// 0x0000000145164CE0
void* sub_0000000145164CE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1451608C0* pLocal1 = (Object_1451608C0*)operator new(960);
    Object_145164CE0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000142A20230(pArg5);
        void* pLocal4 = sub_0000000145164C60(pArg4);
        void* pLocal5 = sub_0000000144FF1DA0(pArg3);
        void* pLocal6 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_145164CE0*)sub_00000001451608C0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145164CE0* pLocal7 = pLocal2;
    Object_145164CE0_1* pLocal8 = (Object_145164CE0_1*)(&pLocal7->n10);
    Object_145164CE0_2 tLocal9;
    sub_00000001451675A0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000145165520(&tLocal9, pLocal8 ? &pLocal8->n08 : nullptr);
    sub_00000001451674A0(pArg1, &tLocal9);
    sub_0000000145169480(&tLocal9);
    return pArg1;
}
