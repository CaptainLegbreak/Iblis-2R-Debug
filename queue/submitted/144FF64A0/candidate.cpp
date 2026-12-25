// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF64A0;
struct Object_144FF64A0_1;
struct Object_144FF64A0_1
{
    void* p00;                              // 0x00
    Object_144FF64A0* p08;                  // 0x08
};
struct Object_144FF64A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1820(void*, void*, void*);   // 0x0000000144FC1820
void* sub_0000000144FF1D00(void*);   // 0x0000000144FF1D00
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000145005F50(void*, void*);   // 0x0000000145005F50
void* sub_0000000145005FC0(void*);   // 0x0000000145005FC0
void sub_0000000145010970(void*);   // 0x0000000145010970
void sub_0000000145038100(void*, void*);   // 0x0000000145038100

// 0x0000000144FF64A0
void* sub_0000000144FF64A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(224);
    Object_144FF64A0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1D00(pArg3);
        void* pLocal4 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF64A0*)sub_0000000144FC1820(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF64A0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF64A0_1 tLocal7;
    sub_0000000145005FC0(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038100(&tLocal7, pLocal6);
    sub_0000000145005F50(pArg1, &tLocal7);
    sub_0000000145010970(&tLocal7);
    return pArg1;
}
