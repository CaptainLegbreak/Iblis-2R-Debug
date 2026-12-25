// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D7010_1;
struct Object_1403D7010_2;
struct Object_1403D23B0;
struct Object_1403D23B0
{
    char _unk0x00[0x3C0];
    unsigned char n3C0;                 // 0x3C0
};

bool sub_00000001403D7010(Object_1403D7010_2*, Object_1403D7010_1*);   // 0x00000001403D7010

// 0x00000001403D23B0
void* sub_00000001403D23B0(Object_1403D23B0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403D23B0*)(&pArg1->n3C0))
    {
        if (sub_00000001403D7010((Object_1403D7010_2*)pArg3, (Object_1403D7010_1*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
