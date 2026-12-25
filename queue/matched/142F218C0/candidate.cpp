// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14313A620;
struct Object_142F218C0;
struct Object_142F218C0_1;
struct Object_142F218C0
{
    void* _unk0x00[2];
};
struct Object_142F218C0_1
{
    char _unk0x00[0x138F80];
    unsigned char n138F80;              // 0x138F80
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
unsigned char sub_000000014313A620(Object_14313A620*);   // 0x000000014313A620

// 0x0000000142F218C0
unsigned char sub_0000000142F218C0(Object_142F218C0_1* pArg1)
{
    Object_142F218C0 tLocal1;
    if (sub_0000000142959C00_CollapsingHeader("Surface Debugging", 0) && sub_000000014294EC40((void*)"New Window", sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 0.0f, 0.0f)))
    {
        return sub_000000014313A620((Object_14313A620*)(&pArg1->n138F80));
    }
}
