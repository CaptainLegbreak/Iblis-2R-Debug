// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D1350;
struct Object_1403D1350
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001403D1AE0(void*, void*, void*, unsigned char);   // 0x00000001403D1AE0
void* sub_00000001403D22F0(void*, void*);   // 0x00000001403D22F0
void* sub_00000001403E2760(void*, void*);   // 0x00000001403E2760

// 0x00000001403D1350
void sub_00000001403D1350(Object_1403D1350* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_00000001403D22F0(pArg2, pArg3);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001403E2760(pArg1, pLocal1);
        unsigned char nLocal3;
        sub_00000001403D1AE0(pArg2, pArg3, pLocal2, nLocal3);
        pArg1->p08 = pLocal1;
    }
}
