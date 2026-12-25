// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B85950;
struct Object_142B85950
{
    char _unk0x00[0x8E98];
    int n8E98;                              // 0x8E98
    int n8E9C;                              // 0x8E9C
    int n8EA0;                              // 0x8EA0
    int n8EA4;                              // 0x8EA4
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70

// 0x0000000142B85950
void sub_0000000142B85950(Object_142B85950* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 1:
        pArg1->n8E9C = 2;
        break;
    case 2:
        pArg1->n8E9C = 1;
        break;
    case 4:
        pArg1->n8E9C = -1;
        break;
    case 5:
        pArg1->n8E9C = -2;
        break;
    case 3:
    default:
        pArg1->n8E9C = 0;
    }
    pArg1->n8E98 = nArg2;
    int nLocal1 = 2;
    int nLocal2 = 0;
    pArg1->n8EA0 = *(int*)sub_0000000140502C70(&pArg1->n8E9C, &nLocal2, &nLocal1);
    int nLocal3 = 0;
    int nLocal4 = nLocal1 + pArg1->n8E9C;
    pArg1->n8EA4 = *(int*)sub_0000000140502C70(&nLocal4, &nLocal3, &nLocal1);
}
