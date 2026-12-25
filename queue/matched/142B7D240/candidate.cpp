// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B7DA40_1;
struct Object_142B808D0;
struct Object_142B92E80;
struct Object_142B93350;
struct Object_142B93780;
struct Object_142B93F90;
struct Object_142B94170_1;
struct Object_142D75860;
struct Object_14309C2C0;
struct Object_1430C18B0;
struct Object_142B7D240;
struct Object_142B7D240_1;
struct Object_142B7D240_2;
struct Object_142B7D240_1
{
    long long _unk0x00[117];
};
struct Object_142B7D240
{
    char _unk0x00[0x2E40];
    Object_142B7D240_2* p2E40;          // 0x2E40
    char _unk0x2E48[0x236F8];
    long long a26540[3];
    long long a26558[3];
    long long a26570[3];
    unsigned char n26588;               // 0x26588
    char _unk0x26589[0x115AB7];
    Object_142B7D240_1 a13C040[2];
    unsigned char n13C790;              // 0x13C790
    char _unk0x13C791[0x3A7];
    unsigned char n13CB38;              // 0x13CB38
    char _unk0x13CB39[0x3A7];
    unsigned char n13CEE0;              // 0x13CEE0
};
struct Object_142B7D240_2
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

void* sub_000000014038F960();   // 0x000000014038F960
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void Destroy(void*);   // 0x0000000142B63A60
}
void sub_0000000142B7DA40(Object_142B7DA40_1*);   // 0x0000000142B7DA40
void sub_0000000142B808D0(Object_142B808D0*);   // 0x0000000142B808D0
void sub_0000000142B92E80(Object_142B92E80*);   // 0x0000000142B92E80
void sub_0000000142B93350(Object_142B93350*);   // 0x0000000142B93350
void sub_0000000142B93780(Object_142B93780*);   // 0x0000000142B93780
void sub_0000000142B93F90(Object_142B93F90*);   // 0x0000000142B93F90
void sub_0000000142B94170(Object_142B94170_1*);   // 0x0000000142B94170
void sub_0000000142D75860(Object_142D75860*);   // 0x0000000142D75860
void sub_0000000142D76F80(void*);   // 0x0000000142D76F80
void* sub_0000000142E74D60();   // 0x0000000142E74D60
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000143034380();   // 0x0000000143034380
void sub_000000014309C2C0(Object_14309C2C0*, void*);   // 0x000000014309C2C0
void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0

// 0x0000000142B7D240
void sub_0000000142B7D240(Object_142B7D240* pArg1)
{
    void* pLocal1 = &pArg1->a13C040[0];
    sub_00000001430C18B0((Object_1430C18B0*)pLocal1, &pArg1->p2E40->n348);
    void* pLocal2 = &pArg1->a13C040[1];
    sub_00000001430C18B0((Object_1430C18B0*)pLocal2, &pArg1->p2E40->n348);
    void* pLocal3 = &pArg1->n13C790;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal3, &pArg1->p2E40->n348);
    void* pLocal4 = &pArg1->n13CB38;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal4, &pArg1->p2E40->n348);
    sub_0000000142D75860((Object_142D75860*)(&pArg1->n13CEE0));
    sub_0000000142B808D0((Object_142B808D0*)pArg1);
    sub_0000000142B93F90((Object_142B93F90*)pArg1);
    sub_0000000142B92E80((Object_142B92E80*)pArg1);
    sub_0000000142B93780((Object_142B93780*)pArg1);
    sub_0000000142B7DA40((Object_142B7DA40_1*)pArg1);
    sub_0000000142B93350((Object_142B93350*)pArg1);
    sub_0000000142B94170((Object_142B94170_1*)pArg1);
    sub_0000000142D76F80(sub_000000014038F960());
    sub_0000000143034380();
    void* pLocal5 = &pArg1->n26588;
    sub_000000014309C2C0((Object_14309C2C0*)pLocal5, pArg1);
    sub_0000000142E74D60();
    ShaderManager::Destroy(sub_0000000142B63A00());
    int nLocal6 = 0;
    for (; (unsigned int)nLocal6 < 3; ++nLocal6)
    {
        void* pLocal7 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal7, (void*)pArg1->a26540[nLocal6]);
        void* pLocal8 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal8, (void*)pArg1->a26558[nLocal6]);
        void* pLocal9 = &pArg1->p2E40->n348;
        sub_0000000142EC03D0(pLocal9, (void*)pArg1->a26570[nLocal6]);
    }
}
