// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143619E00;
struct Object_143619E00
{
    char _unk0x00[0x948];
    void* ap948[1];                         // 0x948
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
int sub_0000000143618170(void*, void*, unsigned char);   // 0x0000000143618170
int sub_000000014361AE50(void*, unsigned char);   // 0x000000014361AE50

// 0x0000000143619E00
int sub_0000000143619E00(Object_143619E00* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned int nLocal1 = sub_000000014361AE50(pArg2, nArg3);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->ap948[(unsigned long long)nLocal1]);
    int nLocal3 = sub_0000000143618170(pArg1, pArg2, nArg3);
    sub_0000000140A26BD0(&pLocal2);
    return nLocal3;
}
