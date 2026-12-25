// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2A30;
struct Object_1429C2A30_1;
struct Object_1429C2A30_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1429C2A30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
};

void* sub_000000014298B790(void*, int);   // 0x000000014298B790
void* sub_00000001429C25C0(void*, int);   // 0x00000001429C25C0
void* sub_00000001429C27D0(void*, int);   // 0x00000001429C27D0
void sub_00000001429C2D80(void*);   // 0x00000001429C2D80
void sub_00000001429C6CE0(void*);   // 0x00000001429C6CE0

// 0x00000001429C2A30
void sub_00000001429C2A30(Object_1429C2A30* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n10;
        int nLocal3 = ((Object_1429C2A30_1*)sub_00000001429C25C0(pLocal2, nLocal1))->n08;
        if (nLocal3 != -1)
        {
            Object_1429C2A30* pLocal4 = pArg1;
            void* pLocal5 = sub_000000014298B790(pLocal4, nLocal3);
            sub_00000001429C27D0(pLocal5, 0);
        }
    }
    sub_00000001429C2D80(&pArg1->n10);
    sub_00000001429C6CE0(&pArg1->n00);
    pArg1->n20 = 0;
}
