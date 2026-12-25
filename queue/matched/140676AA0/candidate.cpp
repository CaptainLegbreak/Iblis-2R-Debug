// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_140674300;
struct Object_140674400;
struct Object_140676AA0;
struct Object_140676F00;
struct Object_140676AA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    unsigned char n224;                     // 0x224
    char _unk0x225[0x7];
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    float f234;                             // 0x234
    float f238;                             // 0x238
    unsigned char n23C;                     // 0x23C
    char _unk0x23D[0xB];
    void* p248;                             // 0x248
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140674300(Object_140674300*);   // 0x0000000140674300
void* sub_0000000140674400(Object_140674400*);   // 0x0000000140674400
void* sub_0000000140676F00(Object_140676F00*);   // 0x0000000140676F00

// 0x0000000140676AA0
void* sub_0000000140676AA0(Object_140676AA0* pArg1)
{
    sub_0000000140676F00((Object_140676F00*)(&pArg1->n00));
    pArg1->n100 = 0;
    pArg1->n104 = 0;
    sub_0000000140674300((Object_140674300*)(&pArg1->n108));
    sub_0000000140674400((Object_140674400*)(&pArg1->n180));
    pArg1->n220 = 0;
    Object_1403D4670* pLocal1 = (Object_1403D4670*)(&pArg1->n224);
    sub_00000001403D4670(pLocal1, 0.0f, 0.0f);
    pArg1->f22C = 0.0f;
    pArg1->f230 = 1e+01f;
    Object_1403D4670* pLocal2 = (Object_1403D4670*)(&pArg1->f234);
    sub_00000001403D4670(pLocal2, 1e+02f, 1e+02f);
    Object_1403D4670* pLocal3 = (Object_1403D4670*)(&pArg1->n23C);
    sub_00000001403D4670(pLocal3, pArg1->f234 + pArg1->f230, pArg1->f238 + pArg1->f230);
    pArg1->p248 = nullptr;
    return pArg1;
}
