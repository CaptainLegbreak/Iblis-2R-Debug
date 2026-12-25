// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D1B80;
struct Object_1403D5CE0;
struct Object_1403D1B80
{
    char _unk0x00[0x30];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001403C66B0(void*, void*);   // 0x00000001403C66B0
void* sub_00000001403D1F20(void*);   // 0x00000001403D1F20
void* sub_00000001403D4910(void*, void*);   // 0x00000001403D4910
void* sub_00000001403D5B60(void*);   // 0x00000001403D5B60
void* sub_00000001403D5CE0(Object_1403D5CE0**);   // 0x00000001403D5CE0

// 0x00000001403D1B80
void* sub_00000001403D1B80(void* pArg1, void* pArg2, Object_1403D1B80* pArg3, unsigned char nArg4)
{
    for (; sub_00000001403C66B0(&pArg1, &pArg2); ++pArg3, sub_00000001403D5CE0((Object_1403D5CE0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)48, sub_00000001403D1F20(pArg3));
        void* pLocal2 = sub_00000001403D5B60(&pArg1);
        sub_00000001403D4910(pLocal1, pLocal2);
    }
    return pArg3;
}
