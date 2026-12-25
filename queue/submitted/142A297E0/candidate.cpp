// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ntohl(int);
struct Object_142A297E0;
struct Object_142A297E0_1;
struct Object_142A297E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_142A297E0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};

int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000142A297E0
int sub_0000000142A297E0(Object_142A297E0* pArg1, Object_142A297E0_1* pArg2)
{
    if (pArg1->n10 != pArg2->n10)
    {
        return pArg1->n10 < pArg2->n10 ? -1 : 1;
    }
    switch (pArg1->n10)
    {
    case 0:
        return 0;
    case 1:
    {
        unsigned int nLocal1 = ntohl(*(int*)((char*)pArg1 + 0));
        unsigned int nLocal2 = ntohl(*(int*)((char*)pArg2 + 0));
        return nLocal1 < nLocal2 ? -1 : (nLocal1 == nLocal2 ? 0 : 1);
    }
    case 2:
        return memcmp(&pArg1->p00, &pArg2->p00, 16);
    case 3:
        return sub_00000001437763E0((unsigned char*)pArg1->p00, (unsigned char*)pArg2->p00);
    default:
        return 0;
    }
}
