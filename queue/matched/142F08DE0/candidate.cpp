// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F08DE0;
struct Object_142F08DE0_1;
struct Object_142F08DE0_1
{
    void* _unk0x00[2];
};
struct Object_142F08DE0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000142F0E790(void*, void*);   // 0x0000000142F0E790
void* sub_0000000142F0F070(void*);   // 0x0000000142F0F070
void* sub_0000000142F0F120(void*, void*, int);   // 0x0000000142F0F120
void* sub_0000000142F13BF0(void*);   // 0x0000000142F13BF0
void* sub_0000000142F143B0(void*);   // 0x0000000142F143B0

// 0x0000000142F08DE0
void sub_0000000142F08DE0(void* pArg1, Object_142F08DE0* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg2->n20;
    void** pLocal2 = (void**)sub_0000000142F13BF0(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000142F143B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        Object_142F08DE0_1 tLocal5;
        sub_0000000142F0E790(sub_0000000142F0F070(sub_0000000142F0F120(&pArg3, &tLocal5, 0)), &pLocal4);
    }
}
