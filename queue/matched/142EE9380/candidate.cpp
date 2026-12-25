// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1403D4670;
struct Object_1410249B0;
struct Object_142EEDC10;
struct Object_142EE9380;
struct Object_142EE9380_1;
struct Object_142EE9380_2;
struct Object_142EE9380
{
    char _unk0x00[0x2F];
    unsigned char n2F;                  // 0x2F
};
struct Object_142EE9380_1
{
    long long _unk0x00[16];
};
struct Object_142EE9380_2
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};

extern unsigned char g_000000014B022BE1;   // 0x000000014B022BE1
extern char g_000000014B022CA0[];   // 0x000000014B022CA0
extern unsigned char g_000000014B022CD5;   // 0x000000014B022CD5
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_000000014294FF30(float, void*, void*);   // 0x000000014294FF30
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
float sub_0000000142ED40E0(unsigned char, unsigned char);   // 0x0000000142ED40E0
int sub_0000000142ED5D60(void*);   // 0x0000000142ED5D60
float sub_0000000142EE8C60(void*, unsigned char, float);   // 0x0000000142EE8C60
int sub_0000000142EED1B0(void*);   // 0x0000000142EED1B0
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10

// 0x0000000142EE9380
float sub_0000000142EE9380(void* pArg1, void* pArg2, void* pArg3)
{
    E8 nLocal1 = (E8)((Object_142EE9380*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->n2F;
    float fLocal2 = sub_0000000142EEDC10((Object_142EEDC10*)pArg2);
    fLocal2 *= sub_0000000142ED40E0((unsigned char)nLocal1, g_000000014B022BE1);
    Object_142EE9380_1 tLocal3;
    Object_142EE9380_2 tLocal4;
    if (sub_0000000142EED1B0(pArg2) == 1)
    {
        sub_0000000142A0F8C0((unsigned char*)(&tLocal3), 128, (void*)"%.2f", (double)fLocal2);
        sub_00000001403D4670((Object_1403D4670*)(&tLocal4.n04), 0.0f, 0.0f);
        sub_000000014294FF30(fLocal2 / (g_000000014B022CD5 ? sub_0000000142EE8C60(g_000000014B022CA0, (unsigned char)nLocal1, 0.5f) : sub_0000000142EE8C60(g_000000014B022CA0, (unsigned char)nLocal1, 3.5f)), &tLocal4.n04, &tLocal3);
    }
    else
    {
        tLocal4.f00 = fLocal2 / (g_000000014B022CD5 ? sub_0000000142EE8C60(g_000000014B022CA0, (unsigned char)nLocal1, 0.5f) : sub_0000000142EE8C60(g_000000014B022CA0, (unsigned char)nLocal1, 3.5f));
        sub_0000000142A0F8C0((unsigned char*)(&tLocal3), 128, (void*)"%.0f%% (%.1f)", (double)(tLocal4.f00 * 100.0f), (double)fLocal2);
        sub_00000001403D4670((Object_1403D4670*)(&tLocal4.n0C), 0.0f, 0.0f);
        sub_000000014294FF30(tLocal4.f00, &tLocal4.n0C, &tLocal3);
    }
    if (sub_0000000142999650(0))
    {
        sub_0000000142997730((void*)"Average time (ms) per instance: %.2f", (double)(fLocal2 / (float)sub_0000000142ED5D60(pArg2)));
        if (nLocal1 > (E8)0)
        {
            return sub_0000000142997730((void*)"This is emulated cost for the current platform tier selected.");
        }
    }
}
