// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298B320;
struct Object_14298B320
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x000000014298B320
void* sub_000000014298B320(Object_14298B320* pArg1)
{
    void* pLocal1 = pArg1;
    sub_00000001403D4670((Object_1403D4670*)pLocal1, 0.0f, 0.0f);
    void* pLocal2 = &pArg1->n08;
    sub_00000001403D4670((Object_1403D4670*)pLocal2, 0.0f, 0.0f);
    return pArg1;
}
