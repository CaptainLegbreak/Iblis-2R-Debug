// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D58B0;
struct Object_1403D58B0_1;
struct Object_1403D58B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403D58B0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001403D58B0
bool sub_00000001403D58B0(Object_1403D58B0* pArg1, Object_1403D58B0_1* pArg2)
{
    return pArg1->p08 != pArg2->p08;
}
