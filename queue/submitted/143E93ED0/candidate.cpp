// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E936C0;
struct Object_143E93ED0;
struct Object_143E93ED0_1;
struct Object_143E93ED0_1
{
    void* _unk0x00[2];
};
struct Object_143E93ED0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_143E936C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_143E936C0* p30;                  // 0x30
};

extern Object_143E936C0* g_000000014B7FF210;   // 0x000000014B7FF210
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void* sub_0000000143E9E960(void*, void*);   // 0x0000000143E9E960
void sub_0000000143E9F610(void*);   // 0x0000000143E9F610
void* sub_0000000143E9F870(void*, void*);   // 0x0000000143E9F870
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0

// 0x0000000143E93ED0
void sub_0000000143E93ED0()
{
    Object_143E936C0* pLocal1 = g_000000014B7FF210;
    while (pLocal1)
    {
        Object_143E93ED0* pLocal2 = (Object_143E93ED0*)sub_0000000143EA56C0(&pLocal1->n00);
        if (pLocal2)
        {
            if (sub_0000000143EA01D0(&pLocal2->nB0))
                sub_0000000140490DE0(sub_0000000143EA0290(&pLocal2->nB0), nullptr);
            Object_143E93ED0_1 tLocal3;
            sub_0000000143E9E960(&tLocal3, nullptr);
            sub_0000000143E9F870(&pLocal2->nB0, &tLocal3);
            sub_0000000143E9F610(&tLocal3);
        }
        pLocal1 = pLocal1->p30;
    }
}
