// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_140F9F930;
struct Object_140F9F930_1;
struct Object_140F9F930_2;
struct Object_140F9F930_2
{
    void* _unk0x00[2];
};
struct Object_140F9F930_1
{
    void* _unk0x00[2];
};
struct Object_140F9F930
{
    char _unk0x00[0x38];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void sub_0000000140F9C360(void*, void*);   // 0x0000000140F9C360
void* sub_0000000140F9E110(void*, void*, void*);   // 0x0000000140F9E110
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0

// 0x0000000140F9F930
unsigned char sub_0000000140F9F930(void** pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    unsigned char nLocal1 = 0;
    Object_140F9F930 tLocal2;
    unsigned char nLocal3;
    sub_00000001403D3C30(&tLocal2, pArg3, sub_0000000140335370(&nLocal3));
    if (pArg4)
    {
        Buffer tLocal4;
        sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)sub_000000014376FAD0(&tLocal4, *pArg4));
        FreeBuffer(tLocal4);
    }
    sub_00000001403FEA90(&tLocal2, pArg2);
    void* pLocal5 = *pArg1;
    Object_140F9F930_1 tLocal6;
    Object_140F9F930_2 tLocal7;
    tLocal7 = *(Object_140F9F930_2*)sub_0000000140F9E110(&tLocal6, &nLocal1, &tLocal2);
    Object_140F9F930_2 tLocal8;
    tLocal8 = tLocal7;
    sub_0000000140F9C360(pLocal5, &tLocal8);
    unsigned char nLocal9 = nLocal1;
    sub_00000001403D4E00(&tLocal2);
    return nLocal9;
}
