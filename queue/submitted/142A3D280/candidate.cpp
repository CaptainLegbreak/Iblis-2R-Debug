// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3CA30_1;

void* sub_0000000142A3C760(void*, unsigned int);   // 0x0000000142A3C760
void sub_0000000142A3CA30(Object_142A3CA30_1*, void**, int, unsigned char);   // 0x0000000142A3CA30

// 0x0000000142A3D280
void sub_0000000142A3D280(void* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = (void*)((long long*)pArg2)[nLocal1];
        sub_0000000142A3C760(pLocal2, 0);
    }
    sub_0000000142A3CA30((Object_142A3CA30_1*)pArg1, (void**)pArg2, nArg3, 1);
}
