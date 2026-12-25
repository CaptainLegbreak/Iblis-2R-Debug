// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_140676AA0;
struct Object_140677820;
struct Object_14087A060;
struct Object_140677370;
struct Object_140677370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17F];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x24F];
    double f3D0;                        // 0x3D0
    float f3D8;                         // 0x3D8
    float f3DC;                         // 0x3DC
    unsigned char n3E0;                 // 0x3E0
    char _unk0x3E1[0x27];
    unsigned char n408;                 // 0x408
    char _unk0x409[0x7];
    unsigned char n410;                 // 0x410
    char _unk0x411[0x27];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x2F];
    int n470;                           // 0x470
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140676AA0(Object_140676AA0*);   // 0x0000000140676AA0
void* sub_0000000140677820(Object_140677820*);   // 0x0000000140677820
void* sub_000000014087A060(Object_14087A060*, void*);   // 0x000000014087A060

// 0x0000000140677370
void* sub_0000000140677370(Object_140677370* pArg1)
{
    sub_0000000140677820((Object_140677820*)(&pArg1->n00));
    sub_0000000140676AA0((Object_140676AA0*)(&pArg1->n180));
    void* pLocal1 = &pArg1->f3D0;
    sub_00000001403D4670((Object_1403D4670*)pLocal1, 150.0f, 150.0f);
    pArg1->f3D8 = *(float*)((char*)pArg1 + 976) * 1.33299994f;
    pArg1->f3DC = 0.0f;
    void* pLocal2 = &pArg1->n3E0;
    unsigned char nLocal3;
    String_143E5C680(pLocal2, (void const*)"Item To Spawn", (unsigned long long)Allocator_143E5C680(&nLocal3));
    void* pLocal4 = &pArg1->n408;
    sub_00000001403D4670((Object_1403D4670*)pLocal4, 0.0f, 0.0f);
    void* pLocal5 = &pArg1->n410;
    unsigned char nLocal6;
    String_143E5C680(pLocal5, (void const*)"Choose Item To Spawn", (unsigned long long)Allocator_143E5C680(&nLocal6));
    void* pLocal7 = &pArg1->n438;
    sub_00000001403D4670((Object_1403D4670*)pLocal7, 900.0f, 500.0f);
    void* pLocal8 = &pArg1->n440;
    sub_000000014087A060((Object_14087A060*)pLocal8, *(void**)&pArg1->f3D0);
    pArg1->n470 = 1;
    return pArg1;
}
