// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451E3D00;
struct Object_1451E3D00_1;
struct Object_1451E3D00_1
{
    void* _unk0x00[5];
};
struct Object_1451E3D00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    char _unk0x22[0x2];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014939C8B0[];   // 0x000000014939C8B0
extern char g_000000014939D830[];   // 0x000000014939D830
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001450BD810(void*, void*, void*, void*);   // 0x00000001450BD810
void* sub_00000001451EB560(void*);   // 0x00000001451EB560
void* sub_00000001451EB600(void*);   // 0x00000001451EB600
void* sub_00000001451EB650(void*);   // 0x00000001451EB650
void* sub_00000001451EC190(void*);   // 0x00000001451EC190

// 0x00000001451E3D00
void* sub_00000001451E3D00(Object_1451E3D00* pArg1, void* pArg2)
{
    sub_00000001451EC190(pArg1);
    pArg1->p00 = g_000000014939D830;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_000000014939C8B0, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1451E3D00_1 tLocal4;
    Object_1451E3D00_1* pLocal5 = &tLocal4;
    void* pLocal6 = InlineString16(pLocal5);
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"UPNP.mDNS.Version", (unsigned long long)sub_0000000140335370(&nLocal8));
    sub_00000001450BD810(pLocal1, &tLocal7, pLocal6, &tLocal2);
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal2);
    pArg1->n20 = 0;
    pArg1->n21 = 1;
    pArg1->n24 = 0;
    sub_00000001451EB560(&pArg1->n28);
    sub_00000001451EB650(&pArg1->n48);
    sub_00000001451EB600(&pArg1->n68);
    return pArg1;
}
