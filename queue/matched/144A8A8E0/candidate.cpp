// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E30FC0;
struct Object_144A8A8E0;
struct Object_144A8A8E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x87];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x87];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x8F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x27];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x4F];
    unsigned char n290;                     // 0x290
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149068D65[];   // 0x0000000149068D65
extern char g_0000000149068D66[];   // 0x0000000149068D66
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void sub_0000000144A9F9E0(void*);   // 0x0000000144A9F9E0
void sub_0000000144A9FA40(void*);   // 0x0000000144A9FA40

// 0x0000000144A8A8E0
void sub_0000000144A8A8E0(Object_144A8A8E0* pArg1)
{
    sub_00000001403965F0(&pArg1->n00);
    sub_00000001403965F0(&pArg1->n28);
    Object_143E30FC0* pLocal1 = (Object_143E30FC0*)(&pArg1->n50);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_0000000149068D65, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000143E30FC0(pLocal1, &tLocal2);
    FreeBuffer(tLocal2);
    Object_143E30FC0* pLocal4 = (Object_143E30FC0*)(&pArg1->nD8);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)g_0000000149068D66, (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000143E30FC0(pLocal4, &tLocal5);
    FreeBuffer(tLocal5);
    sub_0000000144A9FA40(&pArg1->n160);
    sub_00000001403965F0(&pArg1->n1F0);
    sub_00000001403965F0(&pArg1->n240);
    sub_00000001403965F0(&pArg1->n218);
    sub_0000000144A9F9E0(&pArg1->n290);
}
