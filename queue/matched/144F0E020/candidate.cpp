// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0E020;
struct Object_144F0E020_1;
struct Object_144F0E020_1
{
    char _unk0x00[0x8];
};
struct Object_144F0E020
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    Object_144F0E020_1 t40;                 // 0x40
    unsigned char n48;                      // 0x48
};

void* sub_00000001403D4130(void*);   // 0x00000001403D4130
bool sub_0000000143C746A0(void*, void*);   // 0x0000000143C746A0
void* sub_0000000143D5B100(void*, void*, void*);   // 0x0000000143D5B100
bool sub_0000000144F0E440(void*, void*);   // 0x0000000144F0E440
void* sub_0000000144F0EF80(void*, void*);   // 0x0000000144F0EF80

// 0x0000000144F0E020
int sub_0000000144F0E020(Object_144F0E020* pArg1)
{
    if (!pArg1->n38)
        return 0;
    Object_144F0E020* pLocal1 = pArg1;
    void* pLocal2;
    sub_0000000144F0EF80(pLocal1, &pLocal2);
    if (sub_0000000143C746A0(&pArg1->t40, &pLocal2))
    {
        void* pLocal3;
        pArg1->t40 = *(Object_144F0E020_1*)sub_0000000143D5B100(&pLocal3, &pLocal2, &pArg1->n28);
        return 1;
    }
    void* pLocal4;
    if (sub_0000000144F0E440(&pArg1->n48, sub_00000001403D4130(&pLocal4)) && sub_0000000143C746A0(&pArg1->n48, &pLocal2))
        return 2;
    return 0;
}
