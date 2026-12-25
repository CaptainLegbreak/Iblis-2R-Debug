// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14313B800;
struct Object_14313B800
{
    int n00;                            // 0x00
};

void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void sub_000000014313B8B0(int*, long long, long long, void*, unsigned char);   // 0x000000014313B8B0
// iblis: differs the caller passes 1 byte

// 0x000000014313B800
void sub_000000014313B800(void* pArg1, void* pArg2, unsigned char nArg3)
{
    long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 2;
    if (nLocal1 < 2)
    {
        return;
    }
    pArg2 = (char*)pArg2 - 4;
    int nLocal2 = ((Object_14313B800*)sub_0000000140441E50(pArg2))->n00;
    sub_000000014313B8B0((int*)pArg1, nLocal1 - 1, 0, sub_0000000140441E50(&nLocal2), nArg3);
}
