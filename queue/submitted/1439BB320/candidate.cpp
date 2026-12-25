// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142995D60;
struct sub_000000014B0E7368_Static;
struct sub_000000014B0E7380_Static;
struct sub_000000014B0E7368_Static
{
    sub_000000014B0E7368_Static(float, float, float, float);   // 0x00000001403D46C0
    void* _unk0x00[2];
};
struct sub_000000014B0E7380_Static
{
    sub_000000014B0E7380_Static(float, float, float, float);   // 0x00000001403D46C0
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x00000001439BB320
bool sub_00000001439BB320(void* pArg1, bool* pArg2, void* pArg3)
{
    if (!pArg2)
        return false;
    void* pLocal1;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f);
    if (!pArg3)
        pArg3 = &pLocal1;
    bool bLocal2 = false;
    static sub_000000014B0E7368_Static s_t14B0E7368(1.0f, 0.0f, 0.0f, 1.0f);
    static sub_000000014B0E7380_Static s_t14B0E7380(0.0f, 1.0f, 0.0f, 1.0f);
    sub_000000014B0E7380_Static* pLocal3 = *pArg2 ? &s_t14B0E7380 : (sub_000000014B0E7380_Static*)(&s_t14B0E7368);
    sub_0000000142995D60(0, (Object_142995D60*)pLocal3);
    if (sub_000000014294EC40(pArg1, pArg3))
    {
        bLocal2 = true;
        *pArg2 = !*pArg2;
    }
    sub_0000000142995E00(1);
    return bLocal2;
}
