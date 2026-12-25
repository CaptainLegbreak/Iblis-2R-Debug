// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F14820;
struct Object_140F14820_1;
struct Object_140F14820
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                 // 0x30
};
struct Object_140F14820_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F14820
void ACT1Q0_Callback11_ScrollMessage(Object_140F14820_1* pArg1, Object_140F14820* pArg2)
{
    short nLocal1 = (short)pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    if (nLocal1 == 155 && (!nLocal2 || nLocal2 == 1))
    {
        sub_00000001409A5220(sub_0000000140BC9360(pArg1->p08, pArg2->p18), 0, 0);
    }
}
