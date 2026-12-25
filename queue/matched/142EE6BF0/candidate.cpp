// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14294FF30_3;
struct Object_142EEDC10;
struct Object_142EEDDD0;
struct Object_142EF8E20;
struct Object_142EE6BF0;
struct Object_142EE6BF0
{
    long long _unk0x00[4];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014294FF30(float, Object_14294FF30_3*, void*);   // 0x000000014294FF30
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
float sub_0000000142ED21C0(float, void*);   // 0x0000000142ED21C0
int sub_0000000142ED5D60(void*);   // 0x0000000142ED5D60
void* sub_0000000142EED890(Object_142EEDDD0*);   // 0x0000000142EED890
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
bool sub_0000000142EF8E20(Object_142EF8E20*);   // 0x0000000142EF8E20

// 0x0000000142EE6BF0
void sub_0000000142EE6BF0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000142EF8E20((Object_142EF8E20*)sub_0000000142EF8B50()))
    {
        float fLocal1 = sub_0000000142EEDC10((Object_142EEDC10*)pArg2);
        void* pLocal2 = sub_0000000142EED890((Object_142EEDDD0*)pArg2);
        float fLocal3 = sub_0000000142ED21C0(fLocal1, pLocal2);
        Object_142EE6BF0 tLocal4;
        sub_0000000142A0F8C0((unsigned char*)(&tLocal4), 32, (void*)"%.2f", (double)fLocal3);
        void* pLocal5;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
        sub_000000014294FF30(fLocal3, (Object_14294FF30_3*)(&pLocal5), &tLocal4);
        if (sub_0000000142999650(0))
        {
            sub_0000000142997730((void*)"Average pixel cost per instance: %.2f", (double)(fLocal3 / (float)sub_0000000142ED5D60(pArg2)));
        }
        return;
    }
    sub_000000014294E2D0((void*)"N/A");
    if (sub_0000000142999650(0))
    {
        sub_0000000142997730((void*)"Pixel cost is not enabled on consoles and on PC platform with AMD GPUs.");
    }
}
