// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132350;
struct Object_145132350_1;
struct Object_145132350_2;
struct Object_145132350_3;
struct Object_145132350_3
{
    char _unk0x00[0x10];
};
struct Object_145132350_2
{
    char _unk0x00[0x38];
};
struct Object_145132350_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_145132350
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    Object_145132350_1* pB0;                // 0xB0
    char _unk0xB8[0x2A];
    unsigned char nE2;                      // 0xE2
    char _unk0xE3[0x25];
    unsigned char n108;                     // 0x108
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
int sub_0000000144AB9FD0(void*);   // 0x0000000144AB9FD0
void* sub_0000000145137180(void*, void*, void*, void*, void*, void*);   // 0x0000000145137180
void* sub_00000001451379B0(void*, void*, void*, void*);   // 0x00000001451379B0
void sub_00000001451388B0(void*);   // 0x00000001451388B0
void sub_0000000145138F40(void*);   // 0x0000000145138F40
void* sub_0000000145139090(void*, void*);   // 0x0000000145139090
void* sub_00000001451391F0(void*, void*);   // 0x00000001451391F0

// 0x0000000145132350
void* sub_0000000145132350(Object_145132350* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n88);
    Object_145132350_1* pLocal2 = (Object_145132350_1*)(&pArg1->pB0->n01);
    pArg1->pB0 = pLocal2;
    Object_145132350_1* pLocal3 = pLocal2;
    if (pArg1->nE2)
    {
        Object_145132350_1* pLocal4 = pLocal3;
        sub_0000000141066960(&pLocal1);
        return pLocal4;
    }
    Object_145132350_2 tLocal5;
    void* pLocal6 = sub_00000001451379B0(&tLocal5, pArg4, &pLocal3, pArg1);
    int nLocal7 = sub_0000000144AB9FD0(pArg3);
    Object_145132350_3 tLocal8;
    void* pLocal9 = sub_0000000145137180(&tLocal8, pArg2, &nLocal7, pArg3, pLocal6, &pArg1->n78);
    void* pLocal10 = &pArg1->n108;
    sub_0000000145139090(sub_00000001451391F0(pLocal10, &pLocal3), pLocal9);
    sub_0000000145138F40(&tLocal8);
    sub_00000001451388B0(&tLocal5);
    Object_145132350_1* pLocal11 = pLocal3;
    sub_0000000141066960(&pLocal1);
    return pLocal11;
}
