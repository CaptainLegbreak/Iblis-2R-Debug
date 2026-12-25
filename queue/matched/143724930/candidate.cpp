// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143724930;
struct Object_143724930
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_000000014033E500(void*, int, int);   // 0x000000014033E500
void sub_000000014033FEB0(int);   // 0x000000014033FEB0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000143724930
int sub_0000000143724930(Object_143724930* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    int nLocal2 = sub_000000014033E500(pLocal1, 1, 3) - 1;
    if (nLocal2 == 0)
    {
        sub_000000014033FEB0(2);
        Object_143724930* pLocal3 = pArg1;
        operator delete(pLocal3, 16);
    }
    return nLocal2;
}
