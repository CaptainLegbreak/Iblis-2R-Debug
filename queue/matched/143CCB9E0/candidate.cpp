// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCB9E0;
struct Object_143CCB9E0_1;
struct Object_143CCB9E0_2;
struct Object_143CCB9E0_3;
struct Object_143CCB9E0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x70A7];
};
struct Object_143CCB9E0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
};
struct Object_143CCB9E0_1
{
    char _unk0x00[0xBBF8];
    unsigned char nBBF8;                    // 0xBBF8
    char _unk0xBBF9[0xF];
    Object_143CCB9E0_3 atBC08[1];           // 0xBC08
};
struct Object_143CCB9E0
{
    void* _unk0x00[2];
};

bool sub_0000000143CC9B70(void*, void*, void*, void*);   // 0x0000000143CC9B70
void* sub_0000000143CD6FE0(void*, void*);   // 0x0000000143CD6FE0
bool sub_0000000143CD7290(void*, void*);   // 0x0000000143CD7290

// 0x0000000143CCB9E0
void sub_0000000143CCB9E0(Object_143CCB9E0_1* pArg1, Object_143CCB9E0_2* pArg2)
{
    Object_143CCB9E0 tLocal1;
    void* pLocal2;
    long long nLocal3;
    if (sub_0000000143CC9B70(pArg1, pArg2->p10, &tLocal1, &nLocal3) && (pLocal2 = &pArg1->atBC08[nLocal3].n28, sub_0000000143CD7290(pLocal2, &pArg2->n28)) && pArg1->atBC08[nLocal3].p10 == pArg2->p10)
        sub_0000000143CD6FE0(&pArg1->atBC08[nLocal3], pArg2);
    pArg1->nBBF8 = 0;
}
