// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A79A30;
struct Object_142A79A30_1;
struct Object_142A79A30_1
{
    void* _unk0x00[4];
};
struct Object_142A79A30
{
    void* _unk0x00[2];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_00000001416F8E10(void*);   // 0x00000001416F8E10
void* sub_0000000142A5CB00(void*, void*);   // 0x0000000142A5CB00
void sub_0000000142A79540(void*, void*, void*, void*, void*);   // 0x0000000142A79540
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0
void* sub_0000000142A9F5B0(void*, long long);   // 0x0000000142A9F5B0

// 0x0000000142A79A30
void sub_0000000142A79A30(void* pArg1, void* pArg2, Object_142A79A30* pArg3)
{
    long long nLocal1 = (long long)sub_0000000142A5CB00(pArg2, pArg1);
    if (nLocal1 < 2)
    {
        sub_00000001412C7A80(pArg1);
        sub_00000001412C7A80(pArg2);
        return;
    }
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        int nLocal3 = *(int*)sub_00000001416F8E10(sub_0000000142A9F5B0(pArg1, nLocal2));
        Object_142A79A30 tLocal4;
        tLocal4 = *pArg3;
        Object_142A79A30 tLocal5;
        tLocal5 = tLocal4;
        void* pLocal6 = sub_00000001416F8E10(&nLocal3);
        Object_142A79A30_1 tLocal7;
        Object_142A79A30_1* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000142A9ADF0(pLocal8, pArg1);
        Object_142A79A30 tLocal10;
        tLocal10 = tLocal5;
        sub_0000000142A79540(pLocal9, (void*)nLocal2, (void*)nLocal1, pLocal6, &tLocal10);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
    sub_00000001412C7A80(pArg1);
    sub_00000001412C7A80(pArg2);
}
