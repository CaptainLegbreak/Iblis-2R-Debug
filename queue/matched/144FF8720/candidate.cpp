// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF8720;
struct Object_144FF8720_1;
struct Object_144FF8720_1
{
    void* p00;                              // 0x00
    Object_144FF8720* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144FF8720
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC34D0(void*, void*);   // 0x0000000144FC34D0
void* sub_0000000144FF1E60(void*);   // 0x0000000144FF1E60
void* sub_0000000145007350(void*, void*);   // 0x0000000145007350
void* sub_00000001450073C0(void*);   // 0x00000001450073C0
void sub_0000000145011070(void*);   // 0x0000000145011070
void sub_00000001450382A0(void*, void*);   // 0x00000001450382A0

// 0x0000000144FF8720
void* sub_0000000144FF8720(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(56);
    Object_144FF8720* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1E60(pArg2);
        pLocal2 = (Object_144FF8720*)sub_0000000144FC34D0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF8720* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_144FF8720_1 tLocal6;
    sub_00000001450073C0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001450382A0(&tLocal6, pLocal5);
    sub_0000000145007350(pArg1, &tLocal6);
    sub_0000000145011070(&tLocal6);
    return pArg1;
}
