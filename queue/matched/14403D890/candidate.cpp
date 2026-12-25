// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14403D890;
struct Object_14403D890_1;
struct Object_14403D890_2;
struct Object_14403D890_3;
struct Object_14403D890_3
{
    void* _unk0x00[5];
};
struct Object_14403D890_2
{
    void* _unk0x00[5];
};
struct Object_14403D890_1
{
    void* _unk0x00[5];
};
struct Object_14403D890
{
    void* _unk0x00[6];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840

// 0x000000014403D890
void sub_000000014403D890(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    Object_14403D890 tLocal1;
    Object_14403D890_1 tLocal2;
    Object_14403D890_2 tLocal3;
    Object_14403D890_3 tLocal4;
    Object_14403D890* pLocal5;
    Object_14403D890_1* pLocal6;
    Object_14403D890_2* pLocal7;
    Object_14403D890_3* pLocal8;
    unsigned char nLocal9;
    unsigned char nLocal10;
    unsigned char nLocal11;
    unsigned char nLocal12;
    switch (nArg2)
    {
    case 0:
        pLocal8 = &tLocal4;
        sub_0000000144040840(0, (Buffer*)sub_00000001403353E0(pLocal8, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal12)), nArg4);
        break;
    case 1:
        pLocal7 = &tLocal3;
        sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal7, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal11)), nArg4);
        break;
    case 2:
        pLocal6 = &tLocal2;
        sub_0000000144040840(2, (Buffer*)sub_00000001403353E0(pLocal6, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal10)), nArg4);
        break;
    case 3:
        pLocal5 = &tLocal1;
        sub_0000000144040840(3, (Buffer*)sub_00000001403353E0(pLocal5, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal9)), nArg4);
    }
}
