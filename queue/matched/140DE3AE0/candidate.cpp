// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140DE3AE0;
struct Object_140DE3AE0_1;
struct UNIT;
struct Object_140DE3AE0_1
{
    char _unk0x00[0x13C];
    short n13C;                             // 0x13C
};
struct Object_140DE3AE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    Object_140DE3AE0_1* p18;                // 0x18
};

void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
bool sub_0000000140C23CB0(void*, void*);   // 0x0000000140C23CB0
bool sub_0000000140C23D10(void*, void*);   // 0x0000000140C23D10
bool sub_0000000140C23D70(void*, void*);   // 0x0000000140C23D70
int sub_0000000140C9DF60(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E08080(void*, int, int);   // 0x0000000140E08080

// 0x0000000140DE3AE0
void sub_0000000140DE3AE0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, Object_140DE3AE0* pArg4)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140DE3AE0* pLocal1 = pArg4;
    if (pLocal1->n10 <= 0)
        return;
    if (sub_0000000140C9DF60(pArg1, pArg3, nullptr, pLocal1->n08, pLocal1->n0C, 0, 0))
    {
        sub_00000001409FFC40(pArg3, pLocal1->p18->n13C, 0);
        if (pLocal1->n00 != 0)
            sub_0000000140E08080(pArg3, pLocal1->n00, pLocal1->n04);
        sub_0000000140CC9980(pArg1, pArg3, 1);
        if (pLocal1->n14)
        {
            sub_0000000140C23CB0(pArg1, pArg3);
            sub_0000000140C23D70(pArg1, pArg3);
            sub_0000000140C23D10(pArg1, pArg3);
        }
        --pLocal1->n10;
    }
}
