// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141999700;
struct Object_141999700
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x327];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x37];
    unsigned char n398;                     // 0x398
};

float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_0000000140477410(void*);   // 0x0000000140477410
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void sub_000000014199B660(void*);   // 0x000000014199B660
void* sub_000000014199BAB0(void*, int);   // 0x000000014199BAB0
void sub_000000014199BC10(void*);   // 0x000000014199BC10

// 0x0000000141999700
float sub_0000000141999700(Object_141999700* pArg1)
{
    void* pLocal1 = &pArg1->n360;
    void** pLocal2 = (void**)sub_000000014047DDD0(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014047E4C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        void* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_000000014199BAB0(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    sub_000000014199BC10(&pArg1->n360);
    sub_000000014199B660(&pArg1->n398);
    sub_0000000140477410(&pArg1->n360);
    sub_000000014033A5B0(&pArg1->n38);
    return sub_00000001403D4E00(&pArg1->n00);
}
