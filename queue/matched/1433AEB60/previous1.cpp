// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FCE0;
struct Object_1433AEB60;
struct Object_1433AEB60
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x77];
    void* p98;                              // 0x98
    char _unk0xA0[0x10];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x8];
    void* pC0;                              // 0xC0
};

void sub_00000001409A5810(void*, void*);   // 0x00000001409A5810
void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
void* sub_00000001433A3900(void**);   // 0x00000001433A3900
void sub_00000001433AEA60(void*, void*);   // 0x00000001433AEA60

// 0x00000001433AEB60
void sub_00000001433AEB60(Object_1433AEB60* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014337DC80(&pLocal1, &pArg1->n20);
    void* pLocal2 = pArg1->p98;
    while ((void*)pLocal2 != (void*)(&pArg1->p98))
    {
        void** pLocal3 = (void**)((char*)pArg1->p98 - 16);
        if (*pLocal3 > pArg2)
        {
            sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
            return;
        }
        else if (*pLocal3 < pArg2)
        {
            sub_00000001433A3900(&pArg1->p98);
            sub_00000001409A5810(pArg1->pC0, pLocal3);
        }
        else
        {
            sub_00000001433AEA60(pLocal3, pArg1->pB0);
            sub_00000001433A3900(&pArg1->p98);
            sub_00000001409A5810(pArg1->pC0, pLocal3);
            sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
            return;
        }
    }
    sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
}
