// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403D2960;
struct Object_1403D2960_1;
struct Object_1403D2960_1
{
    void* _unk0x00[7];
};
struct Object_1403D2960
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403C6850(void*, void*, void*);   // 0x00000001403C6850
void* sub_00000001403D3B10(void*, void*);   // 0x00000001403D3B10
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_00000001403D5480(void*, void*);   // 0x00000001403D5480
void* sub_00000001403D5B00(void*);   // 0x00000001403D5B00
void* sub_00000001403D5C90(void*);   // 0x00000001403D5C90

// 0x00000001403D2960
void* sub_00000001403D2960(void** pArg1, Object_1403D2960* pArg2, Object_1403D2960* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001403D5C90(&pArg4), ++pArg2)
    {
        Buffer tLocal1;
        Object_1403D2960_1 tLocal2;
        sub_00000001403D3B10(&tLocal2, sub_00000001403C6850(&pArg5, &tLocal1, pArg2));
        sub_00000001403D5480(sub_00000001403D5B00(&pArg4), &tLocal2);
        sub_00000001403D4E00(&tLocal2);
        FreeBuffer(tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
