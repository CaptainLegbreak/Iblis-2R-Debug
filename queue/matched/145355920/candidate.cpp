// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145355920;
struct Object_145355920_1;
struct Object_145355920_1
{
    void* p00;                              // 0x00
    Object_145355920* p08;                  // 0x08
};
struct Object_145355920
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145355750(void*, void*);   // 0x0000000145355750
void* sub_0000000145355910(void*);   // 0x0000000145355910
void* sub_0000000145355CA0(void*, void*);   // 0x0000000145355CA0
void* sub_0000000145355D10(void*);   // 0x0000000145355D10
void sub_0000000145355EE0(void*);   // 0x0000000145355EE0
void sub_0000000145356CB0(void*, void*);   // 0x0000000145356CB0

// 0x0000000145355920
void* sub_0000000145355920(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(24);
    Object_145355920* pLocal2 = pLocal1 ? (Object_145355920*)sub_0000000145355750(pLocal1, sub_0000000145355910(pArg2)) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_145355920_1 tLocal4;
    sub_0000000145355D10(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145356CB0(&tLocal4, pLocal3);
    sub_0000000145355CA0(pArg1, &tLocal4);
    sub_0000000145355EE0(&tLocal4);
    return pArg1;
}
