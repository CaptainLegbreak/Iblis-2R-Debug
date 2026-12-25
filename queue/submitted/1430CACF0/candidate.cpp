// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430CACF0;
struct Object_1430CACF0_1;
struct Object_1430CACF0_2;
struct sub_0000000142E707A0_Record;
struct Object_1430CACF0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1430CACF0_1
{
    char _unk0x00[0x3A8];
};
struct Object_1430CACF0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x38];
    long long n68;                          // 0x68
    char _unk0x70[0x10];
    Object_1430CACF0_1 at80[1];             // 0x80
    char _unk0x428[0xAF8];
    unsigned char nF20;                     // 0xF20
    char _unk0xF21[0x3A7];
    unsigned char n12C8;                    // 0x12C8
    char _unk0x12C9[0x3A7];
    void* p1670;                            // 0x1670
    char _unk0x1678[0x3A0];
    void* p1A18;                            // 0x1A18
    char _unk0x1A20[0x3A0];
    void* p1DC0;                            // 0x1DC0
    char _unk0x1DC8[0x3A0];
    unsigned char n2168;                    // 0x2168
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x00000001430CACF0
void sub_00000001430CACF0(Object_1430CACF0* pArg1)
{
    if (pArg1->p1670)
    {
        void* pLocal1 = &sub_0000000142B782F0()->n348;
        for (unsigned int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
        {
            Object_1430CACF0_1* pLocal3 = &pArg1->at80[(unsigned long long)nLocal2];
            sub_00000001430C18B0(pLocal3, pLocal1);
        }
        void* pLocal4 = &pArg1->nF20;
        sub_00000001430C18B0(pLocal4, pLocal1);
        void* pLocal5 = &pArg1->n12C8;
        sub_00000001430C18B0(pLocal5, pLocal1);
        void* pLocal6 = &pArg1->p1670;
        sub_00000001430C18B0(pLocal6, pLocal1);
        void* pLocal7 = &pArg1->p1A18;
        sub_00000001430C18B0(pLocal7, pLocal1);
        if (pArg1->p1DC0)
        {
            void* pLocal8 = &pArg1->p1DC0;
            sub_00000001430C18B0(pLocal8, pLocal1);
            void* pLocal9 = &pArg1->n2168;
            sub_00000001430C18B0(pLocal9, pLocal1);
        }
        if (pArg1->p1A18)
        {
            void* pLocal10 = &pArg1->p1A18;
            sub_00000001430C18B0(pLocal10, pLocal1);
        }
        pArg1->p28 = nullptr;
        Object_1430CACF0_2 tLocal11;
        tLocal11.n00 = 0;
        tLocal11.n04 = 0;
        pArg1->n68 = *(long long*)&tLocal11;
    }
}
