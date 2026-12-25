// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D9620;
struct Object_1403D9620_1;
struct Object_1403D9620_2;
struct Object_1403D9620_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403D9620_1
{
    Object_1403D9620_2* p00;                // 0x00
    void* p08;                              // 0x08
    Object_1403D9620_1* p10;                // 0x10
};
struct Object_1403D9620
{
    Object_1403D9620_1* p00;                // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_00000001419C9130(void*);   // 0x00000001419C9130
void* sub_00000001419C9190(void*, void*);   // 0x00000001419C9190
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001403D9620
unsigned char sub_00000001403D9620(Object_1403D9620* pArg1, Object_1403D9620_2* pArg2)
{
    if (!pArg1->p18)
    {
        void* pLocal1 = operator new(1);
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_00000001419C9130(pLocal1);
        else
            pLocal2 = nullptr;
        pArg1->p18 = pLocal2;
        pArg1->p20 = pLocal2;
    }
    void* pLocal3 = pArg1->p18;
    Object_1403D9620_1* pLocal4 = (Object_1403D9620_1*)sub_00000001419C9190(pLocal3, &pArg2->n18);
    if (pLocal4)
    {
        pLocal4->p00 = pArg2;
        pLocal4->p08 = nullptr;
        pLocal4->p10 = pArg1->p00;
        pArg1->p00 = pLocal4;
        return 1;
    }
    else
        return 0;
}
