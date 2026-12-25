// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14512B6D0;
struct Object_14512B6D0_1;
struct Object_14512B6D0_1
{
    void* p00;                              // 0x00
    Object_14512B6D0* p08;                  // 0x08
};
struct Object_14512B6D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451295C0(void*, void*, void*);   // 0x00000001451295C0
void* sub_000000014512B2E0(void*);   // 0x000000014512B2E0
void* sub_000000014512C750(void*, void*);   // 0x000000014512C750
void* sub_000000014512C850(void*);   // 0x000000014512C850
void sub_000000014512CEB0(void*);   // 0x000000014512CEB0
void sub_00000001451318B0(void*, void*);   // 0x00000001451318B0

// 0x000000014512B6D0
void* sub_000000014512B6D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(120);
    Object_14512B6D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014512B2E0(pArg3);
        void* pLocal4 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_14512B6D0*)sub_00000001451295C0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14512B6D0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_14512B6D0_1 tLocal7;
    sub_000000014512C850(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_00000001451318B0(&tLocal7, pLocal6);
    sub_000000014512C750(pArg1, &tLocal7);
    sub_000000014512CEB0(&tLocal7);
    return pArg1;
}
