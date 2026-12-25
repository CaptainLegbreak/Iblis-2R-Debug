// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A33A30;
struct Object_142A33A30_1;
struct Object_142A33A30
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
};
struct Object_142A33A30_1
{
    long long _unk0x00[4];
};

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void sub_0000000142A330B0(void*, int);   // 0x0000000142A330B0
void sub_000000014378FA70(void*);   // 0x000000014378FA70

// 0x0000000142A33A30
int sub_0000000142A33A30(void* pArg1)
{
    Object_142A33A30* pLocal1 = (Object_142A33A30*)pArg1;
    Object_142A33A30_1 tLocal2;
    bcSNPrintf((char*)(&tLocal2), 32, "NetThread %d", pLocal1->n20);
    sub_000000014378FA70(&tLocal2);
    void* pLocal3 = pLocal1->p00;
    sub_0000000142A330B0(pLocal3, pLocal1->n20);
    return 0;
}
