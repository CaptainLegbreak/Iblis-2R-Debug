// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144890120;
struct Object_144890120_1;
struct Object_144890120_2;
struct Object_144890120_3;
struct Object_144890120_3
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144890120_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144890120_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144890120
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    long long n88;                          // 0x88
};

void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_0000000143E30FA0(void*);   // 0x0000000143E30FA0
void sub_00000001448907B0(void*, int, void*);   // 0x00000001448907B0
void* sub_00000001448A0AC0(void*, void*);   // 0x00000001448A0AC0
void* sub_00000001448A2010(void*);   // 0x00000001448A2010
// iblis: differs its verified types are not declared in this unit
void sub_00000001448A9050(void*);   // 0x00000001448A9050
void* sub_00000001448A9280(void*, void*);   // 0x00000001448A9280
void* sub_00000001448A94A0(void*, void*);   // 0x00000001448A94A0
void* sub_00000001448A9620(void*);   // 0x00000001448A9620

// 0x0000000144890120
void sub_0000000144890120(Object_144890120* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 0)
    {
        void* pLocal1;
        sub_00000001448A9280(&pArg1->n80, sub_00000001448A2010(&pLocal1));
        sub_00000001448A9050(&pLocal1);
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000143E30FA0(pArg3); ++nLocal2)
        {
            void* pLocal3 = &((Object_144890120_1*)sub_00000001448A9620(&pArg1->n80))->n58;
            void* pLocal4 = &((Object_144890120_2*)sub_00000001448A94A0(pArg3, (void*)nLocal2))->n58;
            sub_00000001448A0AC0(pLocal3, pLocal4);
        }
        pArg1->n88 = 0;
        void* pLocal5 = &((Object_144890120_3*)sub_00000001448A9620(&pArg1->n80))->n58;
        long long nLocal6 = pArg1->n88;
        ++pArg1->n88;
        sub_00000001448907B0(pArg1, 2, sub_00000001403C02D0(pLocal5, (void*)nLocal6));
    }
}
