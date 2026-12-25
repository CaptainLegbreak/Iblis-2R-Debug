// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF7EB0;
struct Object_144FF7EB0_1;
struct Object_144FF7EB0_1
{
    void* p00;                              // 0x00
    Object_144FF7EB0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144FF7EB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC3770(void*, void*);   // 0x0000000144FC3770
void* sub_0000000144FF1EC0(void*);   // 0x0000000144FF1EC0
void* sub_0000000145006FE0(void*, void*);   // 0x0000000145006FE0
void* sub_0000000145007050(void*);   // 0x0000000145007050
void sub_0000000145010F30(void*);   // 0x0000000145010F30
void sub_0000000145038250(void*, void*);   // 0x0000000145038250

// 0x0000000144FF7EB0
void* sub_0000000144FF7EB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(136);
    Object_144FF7EB0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1EC0(pArg2);
        pLocal2 = (Object_144FF7EB0*)sub_0000000144FC3770(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF7EB0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_144FF7EB0_1 tLocal6;
    sub_0000000145007050(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000145038250(&tLocal6, pLocal5);
    sub_0000000145006FE0(pArg1, &tLocal6);
    sub_0000000145010F30(&tLocal6);
    return pArg1;
}
