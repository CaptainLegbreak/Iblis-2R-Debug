// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144040840;
struct Object_14403F1B0;
struct Object_14403F1B0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xAF];
    void* pD0;                          // 0xD0
};

extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void sub_0000000144045A60(void*);   // 0x0000000144045A60

// 0x000000014403F1B0
int sub_000000014403F1B0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_0000000144045A60(&pArg1);
    }
    if (false)
    {
        sub_00000001403D13F0(&pArg3);
    }
    if (false)
    {
        sub_00000001403D13F0(&pArg4);
    }
    switch (nArg2)
    {
    case 0:
        if (((Object_14403F1B0*)g_000000014B854E48)->pD0 && ((Object_14403F1B0*)g_000000014B854E48)->n20)
        {
            ((void (*)())((Object_14403F1B0*)g_000000014B854E48)->pD0)();
        }
    }
    return 0;
}
