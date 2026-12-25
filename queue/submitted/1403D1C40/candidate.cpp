// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D1C40;
struct Object_1403D5D10;
struct Object_1403D1C40
{
    char _unk0x00[0x38];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001403C6710(void*, void*);   // 0x00000001403C6710
void* sub_00000001403D1F30(void*);   // 0x00000001403D1F30
void* sub_00000001403D3AC0(void*, void*);   // 0x00000001403D3AC0
void* sub_00000001403D5B80(void*);   // 0x00000001403D5B80
void* sub_00000001403D5D10(Object_1403D5D10**);   // 0x00000001403D5D10

// 0x00000001403D1C40
void* sub_00000001403D1C40(void* pArg1, void* pArg2, Object_1403D1C40* pArg3, unsigned char nArg4)
{
    for (; sub_00000001403C6710(&pArg1, &pArg2); ++pArg3, sub_00000001403D5D10((Object_1403D5D10**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)56, sub_00000001403D1F30(pArg3));
        void* pLocal2 = sub_00000001403D5B80(&pArg1);
        sub_00000001403D3AC0(pLocal1, pLocal2);
    }
    return pArg3;
}
