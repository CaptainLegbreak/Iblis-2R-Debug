// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F32DD0;
struct Object_142F32DD0_1;
struct Object_142F32DD0_2;
struct Object_142F32DD0_2
{
    void* _unk0x00[8];
};
struct Object_142F32DD0_1
{
    void* _unk0x00[8];
};
struct Object_142F32DD0
{
    void* _unk0x00[4];
};

extern unsigned char g_0000000147B46410;   // 0x0000000147B46410
void* sub_0000000142F3AAE0(void*, int);   // 0x0000000142F3AAE0
void* sub_0000000142F3AEE0(void*, int);   // 0x0000000142F3AEE0
void* sub_0000000142F3ECB0(void*, void*, unsigned char);   // 0x0000000142F3ECB0
bool sub_0000000142F44810(void*, void*);   // 0x0000000142F44810
void* sub_0000000142F45740(void*);   // 0x0000000142F45740
void* sub_0000000142F46270(void*);   // 0x0000000142F46270
void sub_0000000142F4B840(void*, int, void*, void*, void*);   // 0x0000000142F4B840
void* sub_0000000142F4FD70(void*, void*);   // 0x0000000142F4FD70
void* sub_0000000142F545A0(void*, void*);   // 0x0000000142F545A0

// 0x0000000142F32DD0
void sub_0000000142F32DD0(void* pArg1, void* pArg2)
{
    Object_142F32DD0 tLocal1;
    sub_0000000142F3ECB0(pArg2, &tLocal1, g_0000000147B46410);
    Object_142F32DD0* pLocal2 = &tLocal1;
    Object_142F32DD0_1 tLocal3;
    sub_0000000142F4FD70(pLocal2, &tLocal3);
    Object_142F32DD0_2 tLocal4;
    sub_0000000142F545A0(pLocal2, &tLocal4);
    for (; sub_0000000142F44810(&tLocal3, &tLocal4); sub_0000000142F46270(&tLocal3))
    {
        int* pLocal5 = (int*)sub_0000000142F45740(&tLocal3);
        void* pLocal6 = sub_0000000142F3AAE0(&tLocal1, *pLocal5);
        void* pLocal7 = sub_0000000142F3AEE0(&tLocal1, *pLocal5);
        sub_0000000142F4B840(pArg1, *pLocal5, pLocal6, pLocal7, pArg2);
    }
}
