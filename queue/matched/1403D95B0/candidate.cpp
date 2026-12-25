// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D95B0;
struct Object_1403D95B0_1;
struct Object_1403D95B0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1403D95B0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_00000001403D5900(void*, void*);   // 0x00000001403D5900
void* sub_00000001403E5750(void*);   // 0x00000001403E5750

// 0x00000001403D95B0
void* sub_00000001403D95B0(Object_1403D95B0* pArg1, void* pArg2)
{
    if (pArg2 >= sub_00000001403E5750(&pArg1->n90))
    {
        return 0;
    }
    void* pLocal1 = &pArg1->n90;
    return &((Object_1403D95B0_1*)sub_00000001403D5900(pLocal1, pArg2))->n28;
}
