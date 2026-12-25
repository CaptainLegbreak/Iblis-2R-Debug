// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF6CE0;
struct Object_144FF6CE0_1;
struct Object_144FF6CE0_1
{
    void* p00;                              // 0x00
    Object_144FF6CE0* p08;                  // 0x08
};
struct Object_144FF6CE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1270(void*, void*, void*);   // 0x0000000144FC1270
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_0000000145006400(void*, void*);   // 0x0000000145006400
void* sub_0000000145006470(void*);   // 0x0000000145006470
void sub_0000000145010AF0(void*);   // 0x0000000145010AF0
void sub_0000000145038160(void*, void*);   // 0x0000000145038160

// 0x0000000144FF6CE0
void* sub_0000000144FF6CE0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(128);
    Object_144FF6CE0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1E80(pArg3);
        void* pLocal4 = sub_0000000144FF1C80(pArg2);
        pLocal2 = (Object_144FF6CE0*)sub_0000000144FC1270(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF6CE0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF6CE0_1 tLocal7;
    sub_0000000145006470(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038160(&tLocal7, pLocal6);
    sub_0000000145006400(pArg1, &tLocal7);
    sub_0000000145010AF0(&tLocal7);
    return pArg1;
}
