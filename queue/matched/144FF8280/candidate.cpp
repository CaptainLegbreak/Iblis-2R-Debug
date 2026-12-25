// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1050;
struct Object_144FF8280;
struct Object_144FF8280_1;
struct Object_144FF8280_1
{
    void* p00;                              // 0x00
    Object_144FF8280* p08;                  // 0x08
};
struct Object_144FF8280
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1050(Object_144FC1050*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FC1050
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1CC0(void*);   // 0x0000000144FF1CC0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_0000000144FF1EC0(void*);   // 0x0000000144FF1EC0
void* sub_0000000144FF1EE0(void*);   // 0x0000000144FF1EE0
void* sub_00000001450071F0(void*, void*);   // 0x00000001450071F0
void* sub_0000000145007260(void*);   // 0x0000000145007260
void sub_0000000145010FF0(void*);   // 0x0000000145010FF0
void sub_0000000145038280(void*, void*);   // 0x0000000145038280

// 0x0000000144FF8280
void* sub_0000000144FF8280(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_144FC1050* pLocal1 = (Object_144FC1050*)operator new(0x438);
    Object_144FF8280* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1CA0(pArg11);
        void* pLocal4 = sub_0000000144FF1DA0(pArg10);
        void* pLocal5 = sub_0000000144FF1CC0(pArg9);
        void* pLocal6 = sub_0000000144FF1EE0(pArg8);
        void* pLocal7 = sub_0000000144FF1EA0(pArg7);
        void* pLocal8 = sub_0000000144FF1D80(pArg6);
        void* pLocal9 = sub_0000000144FF1EC0(pArg5);
        void* pLocal10 = sub_0000000144FF1D60(pArg4);
        void* pLocal11 = sub_0000000144FF1E40(pArg3);
        void* pLocal12 = sub_0000000144FF1C80(pArg2);
        pLocal2 = (Object_144FF8280*)sub_0000000144FC1050(pLocal1, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF8280* pLocal13 = pLocal2;
    void* pLocal14 = &pLocal13->n10;
    Object_144FF8280_1 tLocal15;
    sub_0000000145007260(&tLocal15);
    tLocal15.p00 = pLocal14;
    tLocal15.p08 = pLocal13;
    sub_0000000145038280(&tLocal15, pLocal14);
    sub_00000001450071F0(pArg1, &tLocal15);
    sub_0000000145010FF0(&tLocal15);
    return pArg1;
}
