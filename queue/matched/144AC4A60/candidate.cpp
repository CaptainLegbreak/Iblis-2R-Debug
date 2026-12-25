// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4A60;
struct Object_144AC4A60_1;
struct Object_144AC4A60_2;
struct Object_144AC4A60_2
{
    char _unk0x00[0x28];
};
struct Object_144AC4A60_1
{
    void* _unk0x00[3];
};
struct Object_144AC4A60
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

extern char g_0000000149083E02[];   // 0x0000000149083E02
void sub_0000000144AC4C20(void*, void*, int);   // 0x0000000144AC4C20
void* sub_0000000144ACA710(void*, void*);   // 0x0000000144ACA710
void* sub_0000000144ACDAA0(void*, void*, void*, void*, void*);   // 0x0000000144ACDAA0
void sub_0000000144AD2050(void*);   // 0x0000000144AD2050
void* sub_0000000144ADABA0(void*);   // 0x0000000144ADABA0
void sub_0000000144B0E0D0(void*, void*, void*);   // 0x0000000144B0E0D0

// 0x0000000144AC4A60
void sub_0000000144AC4A60(Object_144AC4A60* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nA8;
    Object_144AC4A60_1 tLocal2;
    Object_144AC4A60_1* pLocal3 = &tLocal2;
    Object_144AC4A60* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144AC4C20;
    Object_144AC4A60_2 tLocal6;
    sub_0000000144ACA710(&tLocal6, sub_0000000144ACDAA0(pLocal3, &pLocal5, &pLocal4, g_0000000149083E02, &nArg2));
    void* pLocal7;
    sub_0000000144B0E0D0(pLocal1, sub_0000000144ADABA0(&pLocal7), &tLocal6);
    sub_0000000144AD2050(&tLocal6);
}
