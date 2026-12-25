// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C65E0;
struct Object_1442C65E0
{
    char _unk0x00[0x248];
    long long n248;                         // 0x248
    unsigned char an250[1];                 // 0x250
};

// 0x00000001442C65E0
int sub_00000001442C65E0(Object_1442C65E0* pArg1, int nArg2, int nArg3, int nArg4)
{
    char* pLocal1 = (char*)((long long)nArg3 + pArg1->n248);
    char* pLocal2 = (char*)(&pArg1->an250[nArg2 & 7]);
    int nLocal3 = *pLocal1 >> nArg4 & 1;
    int nLocal4 = *pLocal2 >> nArg4 & 1;
    return nLocal3 + nLocal4 * 2 + nArg4 * 4;
}
