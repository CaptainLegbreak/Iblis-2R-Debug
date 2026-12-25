// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142EEDC10;
struct Object_142EE8A60;
struct Object_142EE8A60_1;
struct Object_142EE8A60
{
    long long _unk0x00[16];
};
struct Object_142EE8A60_1
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294FF30(float, void*, void*);   // 0x000000014294FF30
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
int sub_0000000142EED1B0(void*);   // 0x0000000142EED1B0
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10

// 0x0000000142EE8A60
void sub_0000000142EE8A60(void* pArg1, void* pArg2, void* pArg3)
{
    float fLocal1 = sub_0000000142EEDC10((Object_142EEDC10*)pArg2);
    Object_142EE8A60 tLocal2;
    if (sub_0000000142EED1B0(pArg2) == 1)
    {
        sub_0000000142A0F8C0((unsigned char*)(&tLocal2), 128, (void*)"%.2f", (double)fLocal1);
        void* pLocal3;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
        sub_000000014294FF30(fLocal1 / 8.0f, &pLocal3, &tLocal2);
        return;
    }
    float fLocal4 = fLocal1 / 8.0f;
    sub_0000000142A0F8C0((unsigned char*)(&tLocal2), 128, (void*)"%.0f%% (%.2f)", (double)(fLocal4 * 100.0f), (double)fLocal1);
    Object_142EE8A60_1 tLocal5;
    sub_00000001403D4670((Object_1403D4670*)(&tLocal5), 0.0f, 0.0f);
    sub_000000014294FF30(fLocal4, &tLocal5, &tLocal2);
}
