// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF5600;
struct Object_144FF5600_1;
struct Object_144FF5600_1
{
    void* p00;                              // 0x00
    Object_144FF5600* p08;                  // 0x08
};
struct Object_144FF5600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC22B0(void*, void*, void*);   // 0x0000000144FC22B0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000145005500(void*, void*);   // 0x0000000145005500
void* sub_0000000145005570(void*);   // 0x0000000145005570
void sub_00000001450105B0(void*);   // 0x00000001450105B0
void sub_0000000145038010(void*, void*);   // 0x0000000145038010

// 0x0000000144FF5600
void* sub_0000000144FF5600(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(48);
    Object_144FF5600* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1C80(pArg3);
        void* pLocal4 = sub_0000000144FF1E40(pArg2);
        pLocal2 = (Object_144FF5600*)sub_0000000144FC22B0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF5600* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF5600_1 tLocal7;
    sub_0000000145005570(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038010(&tLocal7, pLocal6);
    sub_0000000145005500(pArg1, &tLocal7);
    sub_00000001450105B0(&tLocal7);
    return pArg1;
}
