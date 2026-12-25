// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF9950;
struct Object_144FF9950_1;
struct Object_144FF9950_1
{
    void* p00;                              // 0x00
    Object_144FF9950* p08;                  // 0x08
};
struct Object_144FF9950
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FCA470(void*, void*, void*);   // 0x0000000144FCA470
void* sub_0000000144FF1FD0(void*);   // 0x0000000144FF1FD0
void* sub_0000000145007F90(void*, void*);   // 0x0000000145007F90
void* sub_0000000145008090(void*);   // 0x0000000145008090
void sub_00000001450114B0(void*);   // 0x00000001450114B0
void sub_00000001450383A0(void*, void*);   // 0x00000001450383A0

// 0x0000000144FF9950
void* sub_0000000144FF9950(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(176);
    Object_144FF9950* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140352CE0(pArg3);
        void* pLocal4 = sub_0000000144FF1FD0(pArg2);
        pLocal2 = (Object_144FF9950*)sub_0000000144FCA470(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9950* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF9950_1 tLocal7;
    sub_0000000145008090(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_00000001450383A0(&tLocal7, pLocal6);
    sub_0000000145007F90(pArg1, &tLocal7);
    sub_00000001450114B0(&tLocal7);
    return pArg1;
}
