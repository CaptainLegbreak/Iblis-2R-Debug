// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D3FA0;
struct Object_1403D3FA0_1;
struct Object_1403E36D0;
struct Object_1403D3FA0_1
{
    char _unk0x00[0x38];
};
struct Object_1403D3FA0
{
    Object_1403D3FA0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403D1350(void*, void*, void*, unsigned char);   // 0x00000001403D1350
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403D41C0(void*, void*);   // 0x00000001403D41C0
void sub_00000001403E36D0(Object_1403E36D0*);   // 0x00000001403E36D0

// 0x00000001403D3FA0
void* sub_00000001403D3FA0(void* pArg1, Object_1403D3FA0* pArg2)
{
    sub_00000001403D41C0(pArg1, pArg2);
    sub_00000001403E36D0((Object_1403E36D0*)pArg1);
    unsigned char nLocal1;
    sub_00000001403D1350(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
