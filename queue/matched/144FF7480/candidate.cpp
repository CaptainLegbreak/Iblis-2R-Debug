// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1700;
struct Object_144FF7480;
struct Object_144FF7480_1;
struct Object_144FF7480_1
{
    void* p00;                              // 0x00
    Object_144FF7480* p08;                  // 0x08
};
struct Object_144FF7480
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1700(Object_144FC1700*, void*, void*, void*, void*, void*);   // 0x0000000144FC1700
void* sub_0000000144FF1C50(void*);   // 0x0000000144FF1C50
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1F80(void*);   // 0x0000000144FF1F80
void* sub_00000001450069F0(void*, void*);   // 0x00000001450069F0
void* sub_0000000145006A60(void*);   // 0x0000000145006A60
void sub_0000000145010CF0(void*);   // 0x0000000145010CF0
void sub_00000001450381D0(void*, void*);   // 0x00000001450381D0

// 0x0000000144FF7480
void* sub_0000000144FF7480(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_144FC1700* pLocal1 = (Object_144FC1700*)operator new(168);
    Object_144FF7480* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1F80(pArg6);
        int* pLocal4 = sub_0000000140352C80(pArg5);
        void* pLocal5 = sub_0000000144FF1C50(pArg4);
        void* pLocal6 = sub_0000000144FF1C60(pArg3);
        void* pLocal7 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF7480*)sub_0000000144FC1700(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF7480* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_144FF7480_1 tLocal10;
    sub_0000000145006A60(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_00000001450381D0(&tLocal10, pLocal9);
    sub_00000001450069F0(pArg1, &tLocal10);
    sub_0000000145010CF0(&tLocal10);
    return pArg1;
}
