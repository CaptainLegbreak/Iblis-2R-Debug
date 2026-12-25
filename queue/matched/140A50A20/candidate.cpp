// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_0000000140A40370(void*);   // 0x0000000140A40370
void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780

// 0x0000000140A50A20
void sub_0000000140A50A20(UNIT* pArg1, void* pArg2)
{
    long long* pLocal1 = (long long*)sub_0000000140A44A90(pArg1);
    int nLocal2 = !(sub_0000000140A40370(pArg1) & 0x20000000) ? sub_0000000140A50780(pArg2, (void*)4) : 1;
    int nLocal3 = 8;
    int nLocal4 = 0;
    nLocal2 = *(int*)sub_0000000140352A80(&nLocal2, &nLocal4, &nLocal3);
    for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        unsigned int nLocal6 = sub_0000000140A50780(pArg2, (void*)32);
        unsigned int nLocal7 = sub_0000000140A50780(pArg2, (void*)32);
        pLocal1[nLocal5] = nLocal7;
        pLocal1[nLocal5] = pLocal1[nLocal5] << 32 | (unsigned long long)nLocal6;
    }
}
