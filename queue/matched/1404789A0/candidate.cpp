// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404789A0;
struct Object_1404789A0
{
    void* _unk0x00[3];
};

extern void* g_0000000145BF0508;   // 0x0000000145BF0508
void* sub_0000000140476830(void*, void*);   // 0x0000000140476830
void sub_0000000140477410(void*);   // 0x0000000140477410
void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void sub_000000014047F200(void*, void*);   // 0x000000014047F200
bool sub_00000001419FACC0(void*, void*);   // 0x00000001419FACC0

// 0x00000001404789A0
void sub_00000001404789A0(void** pArg1, void* pArg2)
{
    Object_1404789A0 tLocal1;
    sub_0000000140476830(&tLocal1, sub_0000000140479BD0(pArg2));
    Object_1404789A0* pLocal2 = &tLocal1;
    void** pLocal3 = (void**)sub_000000014047DDD0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014047E4C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        if (sub_00000001419FACC0(pLocal5, g_0000000145BF0508))
        {
            void* pLocal6 = *pArg1;
            sub_000000014047F200(pLocal6, &pLocal5);
        }
    }
    sub_0000000140477410(&tLocal1);
}
