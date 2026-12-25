// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355B40;
struct Object_144A970D0;
struct Object_144A970D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140355B40(Object_140355B40*);   // 0x0000000140355B40
void* sub_00000001403D37C0(void*, void*, void*);   // 0x00000001403D37C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A97530(void*, int);   // 0x0000000144A97530

// 0x0000000144A970D0
void* sub_0000000144A970D0(Object_144A970D0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000144A97530(pArg1, nArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_00000001403D37C0(pLocal1, pArg5, pArg4);
    sub_0000000140355B40((Object_140355B40*)(&pArg1->n50));
    if (!pArg1->p10)
    {
        void* pLocal2 = operator new(1);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2;
        else
            pLocal3 = nullptr;
        pArg1->p10 = pLocal3;
        pArg1->p18 = pLocal3;
    }
    return pArg1;
}
