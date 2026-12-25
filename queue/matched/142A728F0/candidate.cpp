// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A60240;

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_00000001416F8E10(void*);   // 0x00000001416F8E10
bool sub_0000000142A60240(Object_142A60240*, int, int);   // 0x0000000142A60240
void* sub_0000000142A9F5B0(void*, long long);   // 0x0000000142A9F5B0

// 0x0000000142A728F0
void sub_0000000142A728F0(void* pArg1, long long nArg2, long long nArg3, int* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        int nLocal2 = *pArg4;
        int nLocal3 = *(int*)sub_0000000142A9F5B0(pArg1, nLocal1);
        if (!sub_0000000142A60240((Object_142A60240*)pArg5, nLocal3, nLocal2))
            break;
        int nLocal4 = *(int*)sub_00000001416F8E10(sub_0000000142A9F5B0(pArg1, nLocal1));
        *(int*)sub_0000000142A9F5B0(pArg1, nArg3) = nLocal4;
        nArg3 = nLocal1;
    }
    int nLocal5 = *(int*)sub_00000001416F8E10(pArg4);
    *(int*)sub_0000000142A9F5B0(pArg1, nArg3) = nLocal5;
    sub_00000001412C7A80(pArg1);
}
