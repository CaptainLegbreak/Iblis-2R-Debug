// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B7D240;
struct Object_142B7D240_1;
struct Object_142B93350;
struct Object_142B93780;
struct Object_142B93F90;
struct ShaderManager;
struct Object_142B7D240_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142B7D240
{
    char _unk0x00[0x3A8];
};
struct Object_142B93F90
{
    char _unk0x00[0x2E40];
    Object_142B7D240_1* p2E40;              // 0x2E40
    char _unk0x2E48[0x236F8];
    void* ap26540[1];                       // 0x26540
    char _unk0x26548[0x10];
    void* ap26558[1];                       // 0x26558
    char _unk0x26560[0x10];
    void* ap26570[1];                       // 0x26570
    char _unk0x26578[0x10];
    unsigned char n26588;                   // 0x26588
    char _unk0x26589[0x115AB7];
    Object_142B7D240 at13C040[1];           // 0x13C040
    char _unk0x13C3E8[0x3A8];
    unsigned char n13C790;                  // 0x13C790
    char _unk0x13C791[0x3A7];
    unsigned char n13CB38;                  // 0x13CB38
    char _unk0x13CB39[0x3A7];
    unsigned char n13CEE0;                  // 0x13CEE0
};
struct ShaderManager
{
    void Destroy();   // 0x0000000142B63A60
};

void* sub_000000014038F960();   // 0x000000014038F960
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B7DA40(void*);   // 0x0000000142B7DA40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B808D0(void*);   // 0x0000000142B808D0
void sub_0000000142B92E80(void*);   // 0x0000000142B92E80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B93350(Object_142B93350*);   // 0x0000000142B93350
void sub_0000000142B93780(Object_142B93780*);   // 0x0000000142B93780
void sub_0000000142B93F90(Object_142B93F90*);   // 0x0000000142B93F90
void sub_0000000142B94170(void*);   // 0x0000000142B94170
void sub_0000000142D75860(void*);   // 0x0000000142D75860
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142D76F80(void*);   // 0x0000000142D76F80
void* sub_0000000142E74D60();   // 0x0000000142E74D60
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000143034380();   // 0x0000000143034380
float sub_000000014309C2C0(void*, void*);   // 0x000000014309C2C0
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x0000000142B7D240
void sub_0000000142B7D240(Object_142B93F90* pArg1)
{
    Object_142B7D240* pLocal1 = &pArg1->at13C040[0];
    sub_00000001430C18B0(pLocal1, &pArg1->p2E40->n348);
    Object_142B7D240* pLocal2 = &pArg1->at13C040[1];
    sub_00000001430C18B0(pLocal2, &pArg1->p2E40->n348);
    void* pLocal3 = &pArg1->n13C790;
    sub_00000001430C18B0(pLocal3, &pArg1->p2E40->n348);
    void* pLocal4 = &pArg1->n13CB38;
    sub_00000001430C18B0(pLocal4, &pArg1->p2E40->n348);
    sub_0000000142D75860(&pArg1->n13CEE0);
    sub_0000000142B808D0(pArg1);
    sub_0000000142B93F90(pArg1);
    sub_0000000142B92E80(pArg1);
    sub_0000000142B93780((Object_142B93780*)pArg1);
    sub_0000000142B7DA40(pArg1);
    sub_0000000142B93350((Object_142B93350*)pArg1);
    sub_0000000142B94170(pArg1);
    sub_0000000142D76F80(sub_000000014038F960());
    sub_0000000143034380();
    void* pLocal5 = &pArg1->n26588;
    sub_000000014309C2C0(pLocal5, pArg1);
    sub_0000000142E74D60();
    ((ShaderManager*)sub_0000000142B63A00())->Destroy();
    for (unsigned int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
    {
        void* pLocal7 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal7, pArg1->ap26540[(int)nLocal6]);
        void* pLocal8 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal8, pArg1->ap26558[(int)nLocal6]);
        void* pLocal9 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal9, pArg1->ap26570[(int)nLocal6]);
    }
}
