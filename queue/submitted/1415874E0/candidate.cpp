// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415874E0;
struct Object_141589D30;
struct Object_1415874E0
{
    char _unk0x00[0x38];
};
struct Object_141589D30
{
    char _unk0x00[0x98];
};

float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_0000000141589090(void*, void*);   // 0x0000000141589090
void* sub_0000000141589990(void*);   // 0x0000000141589990
void* sub_00000001415899C0(void*);   // 0x00000001415899C0
void* sub_0000000141589D30(void*, void*, Object_141589D30*);   // 0x0000000141589D30

// 0x00000001415874E0
void* sub_00000001415874E0(void** pArg1, Object_141589D30* pArg2, Object_141589D30* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001415899C0(&pArg4), ++pArg2)
    {
        Object_1415874E0 tLocal1;
        void* pLocal2 = sub_0000000141589D30(&pArg5, &tLocal1, pArg2);
        sub_0000000141589090(sub_0000000141589990(&pArg4), pLocal2);
        sub_00000001403D4E00(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
