// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_1419D0E70;
struct Object_1419D0E70_1;
struct Object_1419D0E70_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D0E70
{
    unsigned char n00;                      // 0x00
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[3];
};

extern char g_000000014AF74C30[];   // 0x000000014AF74C30
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
bool sub_00000001419D18D0(void*, unsigned char);   // 0x00000001419D18D0
void* sub_00000001419D3330(void*, void*);   // 0x00000001419D3330
void sub_00000001419D3F10(void*, void*);   // 0x00000001419D3F10
void sub_00000001419D4AD0(void*, void*);   // 0x00000001419D4AD0
void* sub_00000001419D5080(void*);   // 0x00000001419D5080

// 0x00000001419D0E70
void sub_00000001419D0E70(Object_1419D0E70* pArg1)
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_00000001419D5080(pArg1); ++nLocal1)
    {
        Object_1419D0E70* pLocal2 = pArg1;
        Object_14199A3F0_1* pLocal3 = *(Object_14199A3F0_1**)sub_00000001419D3330(pLocal2, (void*)(long long)nLocal1);
        if (pLocal3)
        {
            Object_14199A3F0 tLocal4;
            (&tLocal4)->sub_000000014199A3F0(pLocal3);
            Object_1419D0E70_1 tLocal5 = {};
            if (sub_00000001419D18D0(&tLocal4, tLocal5.n00))
            {
                Object_1419D0E70* pLocal6 = pArg1;
                sub_00000001419D4AD0(pLocal6, &((void**)sub_0000000140F6B7E0(&pArg1->n00))[nLocal1]);
                sub_00000001419D3F10(g_000000014AF74C30, pLocal3);
            }
            sub_000000014041C7D0(&tLocal4);
        }
    }
}
