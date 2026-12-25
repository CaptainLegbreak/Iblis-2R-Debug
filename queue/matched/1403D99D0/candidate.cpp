// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D99D0;
struct Object_1403D99D0_1;
struct Object_1403E4D10;
struct Object_1403D99D0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x397];
};
struct Object_1403D99D0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001403D4020(void*);   // 0x00000001403D4020
float sub_00000001403D50E0(void*);   // 0x00000001403D50E0
void sub_00000001403E4D10(Object_1403E4D10*, void*);   // 0x00000001403E4D10

// 0x00000001403D99D0
void sub_00000001403D99D0(Object_1403D99D0* pArg1, void* pArg2)
{
    Object_1403E4D10* pLocal1 = (Object_1403E4D10*)(&pArg1->n90);
    Object_1403D99D0_1 tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001403D4020(&tLocal2.n28);
    sub_00000001403E4D10(pLocal1, &tLocal2);
    sub_00000001403D50E0(&tLocal2);
}
