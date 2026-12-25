// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF240;
struct Object_140FAB020;
struct Object_140FAB020
{
    char _unk0x00[0x168];
    Object_1408AF240* p168;                 // 0x168
    char _unk0x170[0xB8];
    unsigned char n228;                     // 0x228
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_0000000140FB1580(void*, void*);   // 0x0000000140FB1580
void* sub_0000000140FB33B0(void*);   // 0x0000000140FB33B0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140FAB020
bool sub_0000000140FAB020(Object_140FAB020* pArg1, char* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg2 && pArg3 > nullptr)
    {
        int nLocal2 = sub_00000001408AF240(pArg1->p168);
        if (nLocal2 >= 0 && (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_0000000140FB33B0(&pArg1->n228))
        {
            void* pLocal3 = &pArg1->n228;
            sub_0000000143776A30(pArg2, pArg3, sub_000000014033DC20(sub_0000000140FB1580(pLocal3, (void*)(long long)nLocal2)));
        }
        else
            sub_00000001403361E0(pArg2, pArg3);
        bLocal1 = pArg2[0] != 0;
    }
    return bLocal1;
}
