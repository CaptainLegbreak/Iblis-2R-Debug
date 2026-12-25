// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F92E0;
struct Object_1457F92E0_1;
struct Object_1457F92E0_1
{
    void* p00;                              // 0x00
    Object_1457F92E0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1457F92E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001457F8EE0(void*, void*);   // 0x00000001457F8EE0
void* sub_00000001457F91E0(void*);   // 0x00000001457F91E0
void* sub_00000001457F9910(void*, void*);   // 0x00000001457F9910
void* sub_00000001457F9A10(void*);   // 0x00000001457F9A10
void sub_00000001457F9B70(void*);   // 0x00000001457F9B70
void sub_00000001457FAA90(void*, void*);   // 0x00000001457FAA90

// 0x00000001457F92E0
void* sub_00000001457F92E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(80);
    Object_1457F92E0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457F91E0(pArg2);
        pLocal2 = (Object_1457F92E0*)sub_00000001457F8EE0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457F92E0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_1457F92E0_1 tLocal6;
    sub_00000001457F9A10(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001457FAA90(&tLocal6, pLocal5);
    sub_00000001457F9910(pArg1, &tLocal6);
    sub_00000001457F9B70(&tLocal6);
    return pArg1;
}
