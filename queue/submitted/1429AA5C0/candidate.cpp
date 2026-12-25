// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429AA5C0;
struct Object_1429AA5C0_1;
struct Object_1429AA5C0_1
{
    char _unk0x00[0x2AC];
    int n2AC;                               // 0x2AC
};
struct Object_1429AA5C0
{
    char _unk0x00[0x1A28];
    int n1A28;                              // 0x1A28
    char _unk0x1A2C[0x160C];
    unsigned char n3038;                    // 0x3038
};

void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void sub_00000001429C6650(void*);   // 0x00000001429C6650

// 0x00000001429AA5C0
void sub_00000001429AA5C0(Object_1429AA5C0* pArg1, void* pArg2)
{
    Object_1429AA5C0* pLocal1 = pArg1;
    for (int nLocal2 = 0; nLocal2 != pLocal1->n1A28; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n1A28;
        (*(Object_1429AA5C0_1**)sub_00000001429C2380(pLocal3, nLocal2))->n2AC = -1;
    }
    sub_00000001429C6650(&pLocal1->n3038);
}
