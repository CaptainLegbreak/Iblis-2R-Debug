// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C57E0;
struct Object_1403E4750_1;
struct Object_1403C57E0
{
    char _unk0x00[0x38];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D22C0(void*, void*);   // 0x00000001403D22C0
void* sub_00000001403E4170(void*);   // 0x00000001403E4170
void* sub_00000001403E4750(Object_1403E4750_1*);   // 0x00000001403E4750

// 0x00000001403C57E0
void sub_00000001403C57E0(unsigned char* pArg1, Object_1403E4750_1* pArg2)
{
    pArg1[0] = 0;
    Object_1403E4750_1* pLocal1 = pArg2;
    Object_1403C57E0* pLocal2 = (Object_1403C57E0*)sub_00000001403E4170(pLocal1);
    for (Object_1403C57E0* pLocal3 = (Object_1403C57E0*)sub_00000001403E4750(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1403C57E0* pLocal4 = pLocal2;
        sub_00000001403D22C0(pArg1, sub_000000014033DC20(pLocal4));
        sub_00000001403D22C0(pArg1, (void*)"\n");
    }
}
