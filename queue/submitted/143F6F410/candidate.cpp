// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1408966B0;
struct Object_1415B7850;
struct Object_143F6F410;
struct Object_143F6F410
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x51B];
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x8];
    unsigned char nBB0;                     // 0xBB0
    char _unk0xBB1[0xF];
    Object_14038FF10* pBC0;                 // 0xBC0
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850

// 0x0000000143F6F410
void sub_0000000143F6F410(Object_143F6F410* pArg1)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)sub_0000000140366710(pArg1, (void*)"Gem");
    if (pLocal1)
    {
        if (sub_000000014038FF10(pArg1->pBC0) || pArg1->nBB0 && sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)) == pArg1->nBA4)
        {
            int nLocal2 = 27;
            sub_00000001415B7850(pLocal1, 27);
            return;
        }
        if (pArg1->nBB0 && sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)) == pArg1->nB9C)
        {
            sub_00000001415B7850(pLocal1, pArg1->nBA0);
            return;
        }
        sub_00000001415B7850(pLocal1, sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)));
    }
}
