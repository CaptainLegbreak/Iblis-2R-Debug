// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1BF0;
struct Object_144FF9BD0;
struct Object_144FF9BD0_1;
struct Object_144FF9BD0_1
{
    void* p00;                              // 0x00
    Object_144FF9BD0* p08;                  // 0x08
};
struct Object_144FF9BD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1BF0(Object_144FC1BF0*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FC1BF0
void* sub_0000000144FF1C40(void*);   // 0x0000000144FF1C40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E30(void*);   // 0x0000000144FF1E30
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_0000000145008180(void*, void*);   // 0x0000000145008180
void* sub_00000001450081F0(void*);   // 0x00000001450081F0
void sub_0000000145011530(void*);   // 0x0000000145011530
void sub_00000001450383C0(void*, void*);   // 0x00000001450383C0

// 0x0000000144FF9BD0
void* sub_0000000144FF9BD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_144FC1BF0* pLocal1 = (Object_144FC1BF0*)operator new(64);
    Object_144FF9BD0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DA0(pArg7);
        void* pLocal4 = sub_0000000144FF1E30(pArg6);
        void* pLocal5 = sub_0000000144FF1C40(pArg5);
        void* pLocal6 = sub_0000000144FF1E80(pArg4);
        void* pLocal7 = sub_0000000144FF1D60(pArg3);
        void* pLocal8 = sub_0000000144FF1D80(pArg2);
        pLocal2 = (Object_144FF9BD0*)sub_0000000144FC1BF0(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9BD0* pLocal9 = pLocal2;
    void* pLocal10 = &pLocal9->n10;
    Object_144FF9BD0_1 tLocal11;
    sub_00000001450081F0(&tLocal11);
    tLocal11.p00 = pLocal10;
    tLocal11.p08 = pLocal9;
    sub_00000001450383C0(&tLocal11, pLocal10);
    sub_0000000145008180(pArg1, &tLocal11);
    sub_0000000145011530(&tLocal11);
    return pArg1;
}
