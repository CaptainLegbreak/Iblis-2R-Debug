// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430980A0;
struct Object_1430980A0_1;
struct Object_1430980A0_2;
struct Object_1430980A0_3;
struct Object_1430980A0_4;
struct Object_1430980A0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1430980A0_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1430980A0_2
{
    void* _unk0x00[4];
};
struct Object_1430980A0_1
{
    void* _unk0x00[3];
};
struct Object_1430980A0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
bool sub_0000000143099D60(void*, void*);   // 0x0000000143099D60
void* sub_0000000143099DB0(void*, void*);   // 0x0000000143099DB0
void* sub_0000000143099F70(void*);   // 0x0000000143099F70
void sub_000000014309ABD0(void*, int, void*);   // 0x000000014309ABD0
void* sub_000000014309B8F0(void*, void*);   // 0x000000014309B8F0
void* sub_000000014309B980(void*, void*, void*);   // 0x000000014309B980

// 0x00000001430980A0
int sub_00000001430980A0(Object_1430980A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n80;
    Object_1430980A0_1 tLocal2;
    sub_000000014309B980(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n80;
    Object_1430980A0_2 tLocal4;
    if (sub_0000000143099D60(&tLocal2, sub_000000014309B8F0(pLocal3, &tLocal4)))
        return ((Object_1430980A0_3*)sub_0000000143099F70(&tLocal2))->n28;
    else
    {
        int nLocal5 = (int)sub_00000001409A1AB0(&pArg1->n68);
        void* pLocal6 = &pArg1->n80;
        *(int*)sub_0000000143099DB0(pLocal6, pArg2) = nLocal5;
        void* pLocal7 = sub_000000014033DC20(pArg2);
        int nLocal8 = sub_00000001403D26B0(&((Object_1430980A0_4*)sub_0000000140363840(pArg2))->n01);
        sub_000000014309ABD0(pArg1, nLocal8, pLocal7);
        return nLocal5;
    }
}
