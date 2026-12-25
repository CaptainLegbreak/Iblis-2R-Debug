// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056C070;
struct Object_14056C070
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};

void* sub_00000001405729C0(void*, void*);   // 0x00000001405729C0

// 0x000000014056C070
void sub_000000014056C070(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg3 && nLocal1 < 0xFFFF; ++nLocal1)
    {
        void* pLocal2 = (void*)((long long*)pArg2)[nLocal1];
        int nLocal3 = *(int*)((char*)&pLocal2 + 0);
        int nLocal4 = *(int*)((char*)&pLocal2 + 4);
        ((Object_14056C070*)sub_00000001405729C0(pArg4, &nLocal3))->n08 = 1;
        ((Object_14056C070*)sub_00000001405729C0(pArg4, &nLocal3))->n0C = nLocal4;
    }
}
