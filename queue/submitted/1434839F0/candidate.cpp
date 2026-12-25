// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434839F0;
struct Object_1434839F0
{
    char _unk0x00[0x880];
    int an880[1];                           // 0x880
    char _unk0x884[0x22AAC];
    int an23330[1];                         // 0x23330
};

void sub_0000000143483950(void*, int);   // 0x0000000143483950

// 0x00000001434839F0
void sub_00000001434839F0(Object_1434839F0* pArg1, int nArg2, int nArg3)
{
    ++pArg1->an23330[nArg3 >> 5];
    int nLocal1 = pArg1->an880[nArg2];
    int nLocal2 = pArg1->an23330[nLocal1 >> 5] - 1;
    pArg1->an23330[nLocal1 >> 5] = nLocal2;
    if (nLocal2 == 0)
        sub_0000000143483950(pArg1, nLocal1);
    pArg1->an880[nArg2] = nArg3;
}
