// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F347C0;
struct Object_140F347C0_1;
struct Object_140F347C0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F347C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140F347C0
void sub_0000000140F347C0(Object_140F347C0* pArg1, Object_140F347C0_1* pArg2)
{
    Object_140F347C0* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    if (nLocal2 == 253)
    {
        void* pLocal4 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        if (nLocal3 == 465 || nLocal3 == 466)
        {
            sub_00000001409A5220(pLocal4, 16, 0);
            sub_0000000140DA0740(pLocal1->p08, 16, 13);
        }
    }
}
