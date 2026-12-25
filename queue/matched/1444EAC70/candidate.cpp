// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EAC70;
struct Object_1444EAC70_1;
struct Object_1444EAC70_2;
struct Object_1444EAC70_2
{
    char _unk0x00[0x8A0];
    int n8A0;                               // 0x8A0
    char _unk0x8A4[0x4];
    int n8A8;                               // 0x8A8
    char _unk0x8AC[0x9C];
};
struct Object_1444EAC70_1
{
    char _unk0x00[0xB2E18];
    unsigned char nB2E18;                   // 0xB2E18
    char _unk0xB2E19[0xF77];
    Object_1444EAC70_2 atB3D90[1];          // 0xB3D90
};
struct Object_1444EAC70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x7EC8];
    int n7ED8;                              // 0x7ED8
};

void sub_00000001444E9FE0(void*);   // 0x00000001444E9FE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444EA260(void*);   // 0x00000001444EA260
void sub_00000001444EAFB0(void*);   // 0x00000001444EAFB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444EB470(void*);   // 0x00000001444EB470
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444EB6E0(void*);   // 0x00000001444EB6E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444EAC70
void sub_00000001444EAC70(Object_1444EAC70_1* pArg1)
{
    Object_1444EAC70* pLocal1 = (Object_1444EAC70*)(&pArg1->nB2E18);
    Object_1444EAC70_2* pLocal2 = nullptr;
    for (int nLocal3 = 0; nLocal3 < pLocal1->n08; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 < pLocal1->n0C; ++nLocal4)
        {
            pLocal2 = &pArg1->atB3D90[nLocal3 * pLocal1->n0C + nLocal4];
            pLocal2->n8A0 = 0;
            pLocal2->n8A8 = 0;
        }
    }
    if (pLocal1->n7ED8 == 3)
        sub_00000001444EAFB0(pArg1);
    else if (pLocal1->n7ED8 == 0)
        sub_00000001444EB6E0(pArg1);
    else if (pLocal1->n7ED8 == 2)
        sub_00000001444EB470(pArg1);
    sub_00000001444E9FE0(pArg1);
    sub_00000001444EA260(pArg1);
}
