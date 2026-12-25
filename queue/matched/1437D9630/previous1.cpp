// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D9630;
struct Object_1437D9630
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
unsigned long long sub_00000001403B7930(char const*);   // 0x00000001403B7930
void* sub_00000001403ED400(void*, void*, void*);   // 0x00000001403ED400
void* sub_00000001437DC480(void*, void*);   // 0x00000001437DC480
void* sub_00000001437DC520(void*, void*);   // 0x00000001437DC520

// 0x00000001437D9630
int sub_00000001437D9630(Object_1437D9630* pArg1, char* pArg2, int nArg3)
{
    if (sub_00000001403B7930((char const*)pArg1) < 6 || pArg1->ac00[0] != 46 || pArg1->ac00[3] != 85 || !sub_00000001437DC520(&pArg1->n04, (void*)"?@"))
        return 0;
    common_fsopen(pArg2, &pArg1->n04, (void*)(unsigned long long)(unsigned int)nArg3);
    char* pLocal1 = (char*)sub_00000001437DC480(pArg2, (void*)"?@");
    if (!pLocal1)
        return 0;
    *pLocal1 = 0;
    --pLocal1;
    while (pLocal1 >= pArg2 && *pLocal1 == 95)
    {
        *pLocal1 = 0;
        --pLocal1;
    }
    sub_00000001403ED400(pArg2, (void*)" (", (void*)(unsigned long long)(unsigned int)nArg3);
    sub_00000001403ED400(pArg2, pArg1, (void*)(unsigned long long)(unsigned int)nArg3);
    sub_00000001403ED400(pArg2, (void*)")", (void*)(unsigned long long)(unsigned int)nArg3);
    return 1;
}
