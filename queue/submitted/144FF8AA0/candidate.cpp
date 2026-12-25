// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1D40;
struct Object_144FF8AA0;
struct Object_144FF8AA0_1;
struct Object_144FF8AA0_1
{
    void* p00;                              // 0x00
    Object_144FF8AA0* p08;                  // 0x08
};
struct Object_144FF8AA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406F7630(void*);   // 0x00000001406F7630
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1D40(Object_144FC1D40*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FC1D40
void* sub_0000000144FF1C40(void*);   // 0x0000000144FF1C40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E30(void*);   // 0x0000000144FF1E30
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_0000000145007750(void*, void*);   // 0x0000000145007750
void* sub_00000001450077C0(void*);   // 0x00000001450077C0
void sub_00000001450111B0(void*);   // 0x00000001450111B0
void sub_00000001450382E0(void*, void*);   // 0x00000001450382E0

// 0x0000000144FF8AA0
void* sub_0000000144FF8AA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_144FC1D40* pLocal1 = (Object_144FC1D40*)operator new(776);
    Object_144FF8AA0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001406F7630(pArg8);
        void* pLocal4 = sub_0000000144FF1DA0(pArg7);
        void* pLocal5 = sub_0000000144FF1E30(pArg6);
        void* pLocal6 = sub_0000000144FF1C40(pArg5);
        void* pLocal7 = sub_0000000144FF1E80(pArg4);
        void* pLocal8 = sub_0000000144FF1D60(pArg3);
        void* pLocal9 = sub_0000000144FF1D80(pArg2);
        pLocal2 = (Object_144FF8AA0*)sub_0000000144FC1D40(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF8AA0* pLocal10 = pLocal2;
    void* pLocal11 = &pLocal10->n10;
    Object_144FF8AA0_1 tLocal12;
    sub_00000001450077C0(&tLocal12);
    tLocal12.p00 = pLocal11;
    tLocal12.p08 = pLocal10;
    sub_00000001450382E0(&tLocal12, pLocal11);
    sub_0000000145007750(pArg1, &tLocal12);
    sub_00000001450111B0(&tLocal12);
    return pArg1;
}
