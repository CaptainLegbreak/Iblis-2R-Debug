// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_1439C1270;
struct Object_1439C1270
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern void* g_000000014B0E78B0;   // 0x000000014B0E78B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298EB80();   // 0x000000014298EB80
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
void* sub_0000000142994E60();   // 0x0000000142994E60
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(void*, int);   // 0x0000000142995050
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
float sub_0000000142996030(int);   // 0x0000000142996030

// 0x00000001439C1270
float sub_00000001439C1270()
{
    Object_1439C1270* pLocal1 = (Object_1439C1270*)sub_000000014298EB80();
    int nLocal2 = 0xC330B;
    sub_0000000142995050(&pLocal1->n08, 0);
    void* pLocal3;
    Object_142994F80_1* pLocal4 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
    void* pLocal5;
    Object_142994F80* pLocal6 = (Object_142994F80*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
    sub_0000000142994F80(pLocal6, 0, pLocal4);
    sub_0000000142995CA0(2, 0);
    sub_0000000142995CA0(5, 0);
    sub_0000000142995E90(2, 0.0f);
    sub_0000000142991060((void*)"gizmo", nullptr, 0xC330B);
    g_000000014B0E78B0 = sub_0000000142994E60();
    sub_0000000142994530();
    sub_0000000142996030(1);
    return sub_0000000142995E00(2);
}
