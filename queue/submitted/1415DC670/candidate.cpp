// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408966B0;
struct Object_1415DC670;
struct Object_1415DC670_1;
struct Object_1415DC670_1
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x16B];
    int n7EC;                               // 0x7EC
    char _unk0x7F0[0x28];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x22F];
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x7];
    unsigned char nA50;                     // 0xA50
    char _unk0xA51[0x6F];
    int nAC0;                               // 0xAC0
    int nAC4;                               // 0xAC4
};
struct Object_1415DC670
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0

// 0x00000001415DC670
void sub_00000001415DC670(Object_1415DC670_1* pArg1)
{
    Object_1415DC670 tLocal1;
    tLocal1.n00 = pArg1->nAC0;
    tLocal1.n04 = pArg1->nAC4;
    if (sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)) == pArg1->n7EC)
    {
        void* pLocal2 = sub_00000001403576C0(&pArg1->nA50, &pArg1->nA48);
        void* pLocal3 = sub_00000001403576C0(&pLocal2, &tLocal1);
        void* pLocal4 = &pArg1->n818;
        sub_00000001415B0AE0(pLocal4, &pLocal3);
        return;
    }
    void* pLocal5 = sub_00000001403576C0(&pArg1->nA50, &tLocal1);
    void* pLocal6 = &pArg1->n818;
    sub_00000001415B0AE0(pLocal6, &pLocal5);
}
