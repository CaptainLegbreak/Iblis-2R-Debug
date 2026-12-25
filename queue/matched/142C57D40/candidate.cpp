// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB4440;
struct Object_142C57D40;
struct Object_142C57D40_1;
struct Object_142C57D40_1
{
    void* p00;                              // 0x00
    Object_142C57D40* p08;                  // 0x08
};
struct Object_142C57D40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000142BB4440(Object_142BB4440*, void*, void*, void*, void*);   // 0x0000000142BB4440
void* sub_0000000142C362D0(void*);   // 0x0000000142C362D0
void* sub_0000000142C36A20(void*);   // 0x0000000142C36A20
void* sub_0000000142C8AD40(void*, void*);   // 0x0000000142C8AD40
void* sub_0000000142C8AE80(void*);   // 0x0000000142C8AE80
void sub_0000000142C9CF20(void*);   // 0x0000000142C9CF20
void sub_0000000142CFDC30(void*, void*);   // 0x0000000142CFDC30
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C57D40
void* sub_0000000142C57D40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142BB4440* pLocal1 = (Object_142BB4440*)operator new(0xAC0);
    Object_142C57D40* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140472AD0(pArg5);
        void* pLocal4 = sub_0000000140472AD0(pArg4);
        void* pLocal5 = sub_0000000142C362D0(pArg3);
        void* pLocal6 = sub_0000000142C36A20(pArg2);
        pLocal2 = (Object_142C57D40*)sub_0000000142BB4440(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_142C57D40* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_142C57D40_1 tLocal9;
    sub_0000000142C8AE80(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000142CFDC30(&tLocal9, pLocal8);
    sub_0000000142C8AD40(pArg1, &tLocal9);
    sub_0000000142C9CF20(&tLocal9);
    return pArg1;
}
