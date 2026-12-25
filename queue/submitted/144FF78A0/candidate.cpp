// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF78A0;
struct Object_144FF78A0_1;
struct Object_144FF78A0_1
{
    void* p00;                              // 0x00
    Object_144FF78A0* p08;                  // 0x08
};
struct Object_144FF78A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC2990(void*, void*, void*);   // 0x0000000144FC2990
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000145006C00(void*, void*);   // 0x0000000145006C00
void* sub_0000000145006C70(void*);   // 0x0000000145006C70
void sub_0000000145010DB0(void*);   // 0x0000000145010DB0
void sub_0000000145038200(void*, void*);   // 0x0000000145038200

// 0x0000000144FF78A0
void* sub_0000000144FF78A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(64);
    Object_144FF78A0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1C80(pArg3);
        void* pLocal4 = sub_0000000144FF1E40(pArg2);
        pLocal2 = (Object_144FF78A0*)sub_0000000144FC2990(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF78A0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF78A0_1 tLocal7;
    sub_0000000145006C70(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038200(&tLocal7, pLocal6);
    sub_0000000145006C00(pArg1, &tLocal7);
    sub_0000000145010DB0(&tLocal7);
    return pArg1;
}
