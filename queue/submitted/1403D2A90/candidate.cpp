// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D2A90;
struct Object_1403D2A90_1;
struct Object_1403D2A90_1
{
    char _unk0x00[0x3C0];
};
struct Object_1403D2A90
{
    char _unk0x00[0x10];
};

void* sub_00000001403C6890(void*, void*, void*);   // 0x00000001403C6890
float sub_00000001403D50E0(void*);   // 0x00000001403D50E0
void* sub_00000001403D54E0(void*, void*);   // 0x00000001403D54E0
void* sub_00000001403D5B10(void*);   // 0x00000001403D5B10
void* sub_00000001403D5CA0(void*);   // 0x00000001403D5CA0

// 0x00000001403D2A90
void* sub_00000001403D2A90(void** pArg1, Object_1403D2A90* pArg2, Object_1403D2A90* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001403D5CA0(&pArg4), ++pArg2)
    {
        Object_1403D2A90_1 tLocal1;
        void* pLocal2 = sub_00000001403C6890(&pArg5, &tLocal1, pArg2);
        sub_00000001403D54E0(sub_00000001403D5B10(&pArg4), pLocal2);
        sub_00000001403D50E0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
