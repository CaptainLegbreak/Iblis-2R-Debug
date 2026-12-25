// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429A4890_1;
struct Object_14294E100;
struct Object_14294E100
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890

// 0x000000014294E100
void sub_000000014294E100()
{
    Object_14294E100* pLocal1 = (Object_14294E100*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return;
    }
    void* pLocal2;
    sub_00000001429A4890((Object_1429A4890_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f), -1.0f);
}
