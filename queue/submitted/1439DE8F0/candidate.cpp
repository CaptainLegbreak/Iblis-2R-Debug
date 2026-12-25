// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033C580();   // 0x000000014033C580
void* sub_0000000142A11230(void*, void*);   // 0x0000000142A11230
void* sub_0000000142A115F0(void*, void*, void*);   // 0x0000000142A115F0
void* sub_0000000142A12510(void*, void*);   // 0x0000000142A12510
void sub_0000000142A12C20(void*);   // 0x0000000142A12C20
void* sub_0000000142A13800(void*);   // 0x0000000142A13800
void* sub_0000000142A13B40(void*);   // 0x0000000142A13B40
void sub_00000001439E8210(int);   // 0x00000001439E8210

// 0x00000001439DE8F0
void sub_00000001439DE8F0(double* pArg1)
{
    sub_00000001439E8210(4);
    void* pLocal1;
    sub_0000000142A13B40(&pLocal1);
    long long nLocal2 = (long long)sub_000000014033C580();
    sub_00000001439E8210(4);
    int nLocal3 = 200;
    void* pLocal4;
    sub_0000000142A12C20(sub_0000000142A11230(&pLocal4, &nLocal3));
    sub_00000001439E8210(4);
    void* pLocal5;
    sub_0000000142A13B40(&pLocal5);
    long long nLocal6 = (long long)sub_000000014033C580();
    sub_00000001439E8210(4);
    void* pLocal7;
    void* pLocal8;
    long long nLocal9 = (long long)sub_0000000142A13800(sub_0000000142A12510(&pLocal7, sub_0000000142A115F0(&pLocal8, &pLocal5, &pLocal1)));
    long long nLocal10 = nLocal6 - nLocal2;
    *pArg1 = (double)nLocal9 / (double)nLocal10;
}
