// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_143980210;
struct Object_143980210_1;
struct Object_143980210_2;
struct Object_143980210_3;
struct Object_143980210_3
{
    char _unk0x00[0x20];
};
struct Object_143980210_2
{
    char _unk0x00[0x8];
    Object_143980210_3* p08;                // 0x08
    Object_143980210_3* p10;                // 0x10
};
struct Object_143980210_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143980210
{
    char _unk0x00;
};
struct Object_140590EC0
{
    void* _unk0x00[3];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_0000000143975880(void*, void*);   // 0x0000000143975880
void* sub_0000000143978050(void*);   // 0x0000000143978050
void* sub_000000014397C090(void*, unsigned char, void*);   // 0x000000014397C090
void* sub_000000014397E070(void*, void*, void*, void*);   // 0x000000014397E070
void sub_0000000143980770(void*);   // 0x0000000143980770
void sub_0000000143982370(void*, void*);   // 0x0000000143982370
void* sub_0000000143982D40(void*);   // 0x0000000143982D40
void* sub_0000000143984750(void*, void*);   // 0x0000000143984750

// 0x0000000143980210
void* sub_0000000143980210(Object_143980210_1* pArg1, Object_143980210_2* pArg2)
{
    unsigned char nLocal1;
    Object_143980210 tLocal2;
    sub_000000014397C090(&pArg1->n00, nLocal1, sub_0000000143984750(&tLocal2, sub_0000000143982D40(pArg2)));
    unsigned char nLocal3;
    sub_0000000143975880(&nLocal3, sub_0000000143978050(pArg1));
    void* pLocal4 = &nLocal3;
    Object_143980210_1* pLocal5 = pArg1;
    Object_143980210_2* pLocal6 = pArg2;
    Object_143980210_3* pLocal7 = pLocal6->p08;
    Object_143980210_3* pLocal8 = pLocal6->p10;
    Object_140590EC0 tLocal9;
    sub_0000000140590760(&tLocal9, pLocal4, pLocal5);
    if (pLocal7 != pLocal8)
    {
        sub_0000000143982370(pArg1, (void*)(pLocal8 - pLocal7));
        Object_143980210_1* pLocal10 = pArg1;
        pLocal5->p10 = sub_000000014397E070(pArg1, pLocal7, pLocal8, pLocal5->p08);
        pLocal10 = nullptr;
        sub_0000000143980770(&pLocal10);
    }
    sub_0000000140592340((void**)(&tLocal9));
    sub_0000000140590EC0(&tLocal9);
    return pArg1;
}
