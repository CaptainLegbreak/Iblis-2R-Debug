// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E936C0;
struct Object_143E936C0_1;
struct Object_143E936C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                      // 0xB0
};
struct Object_143E936C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_143E936C0* p30;                  // 0x30
};

extern Object_143E936C0* g_000000014B7FF210;   // 0x000000014B7FF210
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0

// 0x0000000143E936C0
int sub_0000000143E936C0(int nArg1, int nArg2, int nArg3)
{
    Object_143E936C0* pLocal1 = g_000000014B7FF210;
    while (pLocal1)
    {
        Object_143E936C0_1* pLocal2 = (Object_143E936C0_1*)sub_0000000143EA56C0(&pLocal1->n00);
        if (pLocal2 && !(pLocal2->n20 & 1) && pLocal2->n08 == nArg3 && pLocal2->n04 == nArg2 && pLocal2->n00 == nArg1)
        {
            void* pLocal3 = &pLocal2->nB0;
            (void)(sub_0000000143EA01D0(pLocal3) || (_wassert((wchar_t const*)L"asyncData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x9E8), 0));
            if (!sub_0000000140490EA0(sub_0000000143EA0290(pLocal3)))
                return 1;
        }
        pLocal1 = pLocal1->p30;
    }
    return 0;
}
