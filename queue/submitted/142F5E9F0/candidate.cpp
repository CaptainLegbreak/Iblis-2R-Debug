// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5E9F0;
struct Object_142F5E9F0_1;
struct Object_142F5E9F0_2;
struct Object_142F5E9F0_2
{
    void* _unk0x00[2];
};
struct Object_142F5E9F0_1
{
    void* _unk0x00[2];
};
struct Object_142F5E9F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000142C40360(void*);   // 0x0000000142C40360
void* sub_0000000142C40400(void*);   // 0x0000000142C40400
void* sub_0000000142F5F670(void*);   // 0x0000000142F5F670
void sub_0000000142F5F720(void*, void*);   // 0x0000000142F5F720
void sub_0000000142F5F980(void*, void*);   // 0x0000000142F5F980
void* sub_0000000142F602B0(void*, void*);   // 0x0000000142F602B0
void sub_0000000142F60900(void*);   // 0x0000000142F60900

// 0x0000000142F5E9F0
void sub_0000000142F5E9F0(Object_142F5E9F0* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142C40360(&pArg1->n00) == pArg1->p18)
    {
        Object_142F5E9F0_1 tLocal1;
        Object_142F5E9F0_1* pLocal2 = &tLocal1;
        sub_0000000142F5F720(pArg1, sub_0000000142F602B0(pLocal2, sub_0000000142F5F670(pArg2)));
    }
    if (*(void**)sub_0000000142C40400(&pArg1->n00) == pArg1->p18)
    {
        Object_142F5E9F0_2 tLocal3;
        Object_142F5E9F0_2* pLocal4 = &tLocal3;
        sub_0000000142F5F980(pArg1, sub_0000000142F602B0(pLocal4, sub_0000000142F5F670(pArg2)));
    }
    sub_0000000142F60900(pArg2);
}
