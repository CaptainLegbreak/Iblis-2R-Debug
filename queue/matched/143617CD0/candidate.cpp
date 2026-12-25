// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143617CD0;
struct Object_143617CD0_1;
struct Object_143619650;
struct Object_143617CD0_1
{
    char _unk0x00[0x78];
};
struct Object_143617CD0
{
    void* _unk0x00[2];
};
struct Object_143619650
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x11F];
    Object_143617CD0_1 at1C8[1];            // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619E80(void*, int, void*, int);   // 0x0000000143619E80
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
void* sub_000000014361E5D0(void*, void*);   // 0x000000014361E5D0
void* sub_000000014361EF50(void*, void*);   // 0x000000014361EF50
void sub_000000014361FEA0(void*);   // 0x000000014361FEA0
bool sub_000000014363D140(void*);   // 0x000000014363D140

// 0x0000000143617CD0
int sub_0000000143617CD0(Object_143619650* pArg1)
{
    if (pArg1->n38 == 2)
        return 0;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 11;
    Object_143617CD0 tLocal1;
    void* pLocal2;
    sub_000000014361E5D0(&tLocal1, sub_000000014361EF50(&pLocal2, pArg1));
    for (unsigned int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, &pArg1->ap948[(unsigned long long)nLocal3]);
        int nLocal5 = sub_0000000143619650(pArg1, nLocal3);
        if (nLocal5 != 0)
        {
            int nLocal6 = nLocal5;
            sub_0000000140A26BD0(&pLocal4);
            sub_000000014361FEA0(&tLocal1);
            return nLocal6;
        }
        if (!sub_000000014363D140(&pArg1->at1C8[(unsigned long long)nLocal3]))
        {
            sub_0000000140A26BD0(&pLocal4);
            continue;
        }
        nLocal5 = sub_0000000143619E80(pArg1, nLocal3, nullptr, 0);
        if (nLocal5 != 0)
        {
            int nLocal7 = nLocal5;
            sub_0000000140A26BD0(&pLocal4);
            sub_000000014361FEA0(&tLocal1);
            return nLocal7;
        }
        sub_0000000140A26BD0(&pLocal4);
    }
    int nLocal8 = 0;
    sub_000000014361FEA0(&tLocal1);
    return nLocal8;
}
