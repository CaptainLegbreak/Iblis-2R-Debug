// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127AE0;
struct Object_1453134D0;
struct Object_1453134D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0xF];
    void* p100;                             // 0x100
    unsigned char n108;                     // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                     // 0x138
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493CD4A1[];   // 0x00000001493CD4A1
extern char g_00000001493CD4A2[];   // 0x00000001493CD4A2
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void* sub_0000000145127AE0(Object_145127AE0*, void*, int);   // 0x0000000145127AE0
void* sub_00000001451B4A00(void*);   // 0x00000001451B4A00
void* sub_000000014524CA40(void*);   // 0x000000014524CA40
void* sub_0000000145316C70(void*, void*);   // 0x0000000145316C70
void* sub_00000001453173D0(void*);   // 0x00000001453173D0
void* sub_0000000145317420(void*);   // 0x0000000145317420
void* sub_0000000145317470(void*);   // 0x0000000145317470

// 0x00000001453134D0
void* sub_00000001453134D0(Object_1453134D0* pArg1, void* pArg2)
{
    sub_0000000145317470(&pArg1->n00);
    sub_0000000145317470(&pArg1->n28);
    sub_0000000145317420(&pArg1->n50);
    sub_00000001451B4A00(&pArg1->n78);
    sub_00000001451B4A00(&pArg1->nA0);
    sub_00000001453173D0(&pArg1->nC8);
    Object_145127AE0* pLocal1 = (Object_145127AE0*)(&pArg1->nF0);
    Buffer tLocal2;
    sub_0000000145127AE0(pLocal1, sub_000000014376CC50(&tLocal2, (void*)"UdpRouter-%X", pArg1), 1);
    FreeBuffer(tLocal2);
    pArg1->p100 = pArg2;
    void* pLocal3 = &pArg1->n108;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)g_00000001493CD4A1, (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"Client.GameMaster.NatPunch.Enabled", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_00000001450C2CE0(pLocal3, &tLocal6, 1, &tLocal4);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    void* pLocal8 = &pArg1->n118;
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)g_00000001493CD4A2, (unsigned long long)sub_0000000140335370(&nLocal10));
    Buffer tLocal11;
    unsigned char nLocal12;
    sub_00000001403353E0(&tLocal11, (void const*)"Client.GameMaster.MultiplexViaProxy.Enabled", (unsigned long long)sub_0000000140335370(&nLocal12));
    sub_00000001450C2CE0(pLocal8, &tLocal11, 1, &tLocal9);
    FreeBuffer(tLocal11);
    FreeBuffer(tLocal9);
    Object_1453134D0* pLocal13 = pArg1;
    sub_0000000145316C70(&pArg1->n128, &pLocal13);
    sub_000000014524CA40(&pArg1->n138);
    return pArg1;
}
