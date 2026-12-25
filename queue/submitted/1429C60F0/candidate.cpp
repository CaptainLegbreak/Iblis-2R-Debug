// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C60F0;
struct Object_1429C60F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void sub_000000014298E7D0(void*, int);   // 0x000000014298E7D0

// 0x00000001429C60F0
void* sub_00000001429C60F0(Object_1429C60F0* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = (void*)4;
    nArg2 = (long long)((char*)pLocal1 + nArg2 + 3) & 0xFFFFFFFCLL;
    int nLocal2 = pArg1->n00;
    void* pLocal3 = pArg1;
    sub_000000014298E7D0(pLocal3, nLocal2 + *(int*)&nArg2);
    ((int*)((char*)pArg1->p08 + nLocal2))[0] = *(int*)&nArg2;
    return (char*)(&((char*)pArg1->p08)[nLocal2]) + *(int*)((char*)&pLocal1 + 0);
}
