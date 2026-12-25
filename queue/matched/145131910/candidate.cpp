// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127AE0;
struct Object_145131910;
struct Object_145131910_1;
struct Object_1451321A0;
struct Object_14513AF10;
struct Object_145131910_1
{
    char _unk0x00[0x28];
};
struct Object_145131910
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1451321A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    Object_14513AF10* p30;                  // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    unsigned char nE1;                      // 0xE1
    unsigned char nE2;                      // 0xE2
    char _unk0xE3[0x5];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                     // 0x130
};

extern char g_000000014938FFD1[];   // 0x000000014938FFD1
extern char g_00000001493902F0[];   // 0x00000001493902F0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_00000001450B8A60(void*, void*, void*, void*);   // 0x00000001450B8A60
void sub_00000001450BA5E0(void*, void*, int, void*);   // 0x00000001450BA5E0
void sub_00000001450BF5E0(void*, void*, void*, void*);   // 0x00000001450BF5E0
void* sub_0000000145127AE0(Object_145127AE0*, void*, int);   // 0x0000000145127AE0
void* sub_00000001451321A0(Object_1451321A0*, void*, int, void*);   // 0x00000001451321A0
void* sub_00000001451341A0(void*, void*);   // 0x00000001451341A0
void* sub_00000001451344F0(void*, void*);   // 0x00000001451344F0
void* sub_0000000145137470(void*, void*);   // 0x0000000145137470
void* sub_00000001451377E0(void*, void*);   // 0x00000001451377E0
void* sub_0000000145138320(void*);   // 0x0000000145138320
void* sub_0000000145138360(void*);   // 0x0000000145138360
void* sub_00000001451384F0(void*);   // 0x00000001451384F0
void* sub_0000000145138670(void*);   // 0x0000000145138670
void* sub_00000001451386C0(void*, int);   // 0x00000001451386C0
void* sub_00000001451386E0(void*);   // 0x00000001451386E0
void sub_000000014513AF10(Object_14513AF10*, void*);   // 0x000000014513AF10
void* sub_00000001452F5A90(void*);   // 0x00000001452F5A90

// 0x0000000145131910
void* sub_0000000145131910(Object_1451321A0* pArg1, Object_14513AF10* pArg2)
{
    sub_00000001451386E0(pArg1);
    pArg1->p00 = g_00000001493902F0;
    sub_0000000145138320(&pArg1->n08);
    pArg1->p30 = pArg2;
    Object_145127AE0* pLocal1 = (Object_145127AE0*)(&pArg1->n38);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Scheduler", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000145127AE0(pLocal1, &tLocal2, 1);
    FreeBuffer(tLocal2);
    sub_00000001451384F0(&pArg1->n48);
    void* pLocal4 = &pArg1->n58;
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"Time service started up", (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7;
    void* pLocal8 = *(void**)sub_00000001452F5A90(&pLocal7);
    void* pLocal9 = pLocal8;
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Service.StartTime", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001450BF5E0(pLocal4, &tLocal10, pLocal9, &tLocal5);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal5);
    void* pLocal12 = &pArg1->n68;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"Time since service started up", (unsigned long long)sub_0000000140335370(&nLocal14));
    int nLocal15;
    void* pLocal16 = &nLocal15;
    int nLocal17 = *(int*)sub_00000001451386C0(pLocal16, 0);
    int nLocal18 = nLocal17;
    Buffer tLocal19;
    unsigned char nLocal20;
    sub_00000001403353E0(&tLocal19, (void const*)"Service.Uptime", (unsigned long long)sub_0000000140335370(&nLocal20));
    sub_00000001450BA5E0(pLocal12, &tLocal19, nLocal18, &tLocal13);
    FreeBuffer(tLocal19);
    FreeBuffer(tLocal13);
    void* pLocal21 = &pArg1->n78;
    Buffer tLocal22;
    unsigned char nLocal23;
    sub_00000001403353E0(&tLocal22, (void const*)g_000000014938FFD1, (unsigned long long)sub_0000000140335370(&nLocal23));
    Buffer tLocal24;
    unsigned char nLocal25;
    sub_00000001403353E0(&tLocal24, (void const*)"Stats.Scheduler.Timer.InstanceCount", (unsigned long long)sub_0000000140335370(&nLocal25));
    sub_00000001450B8A60(pLocal21, &tLocal24, nullptr, &tLocal22);
    FreeBuffer(tLocal24);
    FreeBuffer(tLocal22);
    sub_0000000141549ED0(&pArg1->n88);
    pArg1->pB0 = nullptr;
    sub_0000000145138360(&pArg1->nB8);
    pArg1->nE0 = 0;
    pArg1->nE1 = 0;
    pArg1->nE2 = 0;
    sub_0000000145138670(&pArg1->nE8);
    sub_0000000145138360(&pArg1->n108);
    sub_00000001406C28B0(&pArg1->n130);
    Object_145131910 tLocal26;
    Object_145131910* pLocal27 = &tLocal26;
    void* pLocal28;
    sub_000000014513AF10(pArg2, sub_00000001451341A0(pLocal27, *(void**)sub_0000000145137470(&pLocal28, pArg1)));
    Object_145131910_1 tLocal29;
    void* pLocal30;
    sub_00000001451344F0(&tLocal29, *(void**)sub_00000001451377E0(&pLocal30, pArg1));
    Buffer tLocal31;
    unsigned char nLocal32;
    sub_00000001403353E0(&tLocal31, (void const*)"SchedulerModule::UpTime", (unsigned long long)sub_0000000140335370(&nLocal32));
    sub_00000001451321A0(pArg1, &tLocal31, 1000, &tLocal29);
    FreeBuffer(tLocal31);
    sub_00000001404461E0(&tLocal29);
    return pArg1;
}
