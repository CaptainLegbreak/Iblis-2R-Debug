// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3D430;

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void sub_0000000142A3DE90(void*);   // 0x0000000142A3DE90
void sub_0000000142A3DF00(void*);   // 0x0000000142A3DF00
void sub_0000000142A3DF70(void*, void*, void*, void*);   // 0x0000000142A3DF70
void* sub_0000000142A3EB00(void*, void*, void*);   // 0x0000000142A3EB00

// 0x0000000142A3D8E0
void sub_0000000142A3D8E0(void* pArg1, void* pArg2)
{
    int nLocal3;
    unsigned int nLocal2;
    void* pLocal1;
    sub_0000000142A3DF70(pArg2, &pLocal1, &nLocal2, &nLocal3);
    sub_0000000142A3DF00(pArg1);
    sub_0000000142A3EB00(pArg1, pLocal1, (void*)(unsigned long long)nLocal2);
    if (sub_0000000142A3D430((Object_142A3D430*)pArg2))
    {
        sub_0000000142A3DE90(pArg1);
    }
}
