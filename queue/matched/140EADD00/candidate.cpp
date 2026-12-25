// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EADD00;
struct Object_140EADD00_1;
struct Object_140EADD00_1
{
    char _unk0x00[0x270];
    void* ap270[1];                         // 0x270
};
struct Object_140EADD00
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140EADC70(void*, void*);   // 0x0000000140EADC70

// 0x0000000140EADD00
void sub_0000000140EADD00(Object_140EADD00_1* pArg1, Object_140EADD00* pArg2)
{
    if (pArg2->n28 == 377)
    {
        unsigned short nLocal1 = pArg2->n30;
        void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (nLocal1 == 59 || nLocal1 == 60)
        {
            sub_00000001409A5220(pLocal2, 30, 13);
            pArg1->ap270[2] = (void*)sub_0000000140EADC70;
            return;
        }
        sub_00000001409A5220(pLocal2, 30, 0);
    }
}
