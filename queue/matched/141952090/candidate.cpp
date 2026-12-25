// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141952090;
struct Object_141952090_1;
struct Object_141952340;
struct Object_141952090_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int* p18;                               // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_141952090
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

int sub_0000000141951C00(void*);   // 0x0000000141951C00
void* sub_0000000141952340(Object_141952340*, void*);   // 0x0000000141952340
void* sub_00000001419524C0(void*, int);   // 0x00000001419524C0
int sub_00000001419531E0(void*);   // 0x00000001419531E0

// 0x0000000141952090
void* sub_0000000141952090(Object_141952090_1* pArg1, void* pArg2)
{
    Object_141952090* pLocal1 = (Object_141952090*)sub_0000000141952340((Object_141952340*)pArg1, pArg2);
    if (pLocal1)
        return pLocal1;
    int nLocal2 = pArg1->n20 - 1;
    unsigned int nLocal3 = sub_00000001419531E0(pArg2) & nLocal2;
    int nLocal4 = sub_0000000141951C00(&pArg1->n00);
    Object_141952090_1* pLocal5 = pArg1;
    pLocal1 = (Object_141952090*)sub_00000001419524C0(pLocal5, nLocal4);
    pLocal1->p08 = pArg2;
    pLocal1->n10 = pArg1->p18[(unsigned long long)nLocal3];
    pArg1->p18[(unsigned long long)nLocal3] = nLocal4;
    ++pArg1->n24;
    return pLocal1;
}
