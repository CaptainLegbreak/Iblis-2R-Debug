// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FF23A0;
struct Object_140FF23A0_1;
struct Object_140FF23A0_2;
struct Object_140FF23A0_2
{
    void* _unk0x00[2];
};
struct Object_140FF23A0_1
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x37];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3];
    int n28C;                               // 0x28C
};
struct Object_140FF23A0
{
    void* _unk0x00[2];
};

void* sub_0000000140FE2620(void*, void*);   // 0x0000000140FE2620
void* sub_0000000140FE3130(void*, void*, void*);   // 0x0000000140FE3130
void* sub_0000000140FE5750(void*, void*, void*);   // 0x0000000140FE5750
void* sub_0000000140FE5AA0(void*, void*);   // 0x0000000140FE5AA0
bool sub_0000000140FE8E60(void*);   // 0x0000000140FE8E60
void sub_0000000140FEAD40(void*);   // 0x0000000140FEAD40
void sub_0000000140FF26E0(void*, void*);   // 0x0000000140FF26E0
void* sub_0000000140FF5AA0(void*);   // 0x0000000140FF5AA0
void* sub_0000000140FF7000(void*);   // 0x0000000140FF7000

// 0x0000000140FF23A0
int sub_0000000140FF23A0(Object_140FF23A0_1* pArg1, void* pArg2)
{
    Object_140FF23A0 tLocal1;
    void* pLocal2;
    sub_0000000140FE2620(&tLocal1, sub_0000000140FE5AA0(&pLocal2, pArg1));
    if (pArg1->n288)
    {
        void* pLocal3 = &pArg1->n250;
        void* pLocal4 = sub_0000000140FF7000(pArg2);
        void* pLocal5 = sub_0000000140FF5AA0(pArg2);
        sub_0000000140FE3130(pLocal3, &pLocal5, &pLocal4);
        int nLocal6 = pArg1->n28C;
        sub_0000000140FE8E60(&tLocal1);
        return nLocal6;
    }
    pArg1->n288 = 1;
    Object_140FF23A0_2 tLocal7;
    sub_0000000140FE5750(&tLocal7, pArg1, pArg2);
    pArg1->n288 = 1;
    for (; pArg1->n288; sub_0000000140FEAD40(&tLocal7))
    {
        sub_0000000140FF26E0(pArg1, pArg2);
    }
    int nLocal8 = pArg1->n28C;
    sub_0000000140FE8E60(&tLocal1);
    return nLocal8;
}
