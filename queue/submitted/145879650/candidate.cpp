// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145879650;
struct Object_145879650_1;
struct Object_145879650_2;
struct Object_145879650_3;
struct Object_145879650_3
{
    void* _unk0x00[3];
};
struct Object_145879650_2
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_145879650_1
{
    char _unk0x00;
};
struct Object_145879650
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_0000000145878660(void*, void*);   // 0x0000000145878660
void* sub_00000001458787D0(void*, unsigned char, void*);   // 0x00000001458787D0
void* sub_0000000145878D40(void*, void*, void*, void*);   // 0x0000000145878D40
void* sub_0000000145879220(void*, void*, void*);   // 0x0000000145879220
void sub_0000000145879A90(void*);   // 0x0000000145879A90
void sub_0000000145879AD0(void*);   // 0x0000000145879AD0
void sub_000000014587A440(void*, void*);   // 0x000000014587A440
void* sub_000000014587A5B0(void*);   // 0x000000014587A5B0
void* sub_000000014587A5E0(void*);   // 0x000000014587A5E0
void* sub_000000014587B250(void*, void*);   // 0x000000014587B250

// 0x0000000145879650
void* sub_0000000145879650(Object_145879650* pArg1, Object_145879650_2* pArg2)
{
    Object_145879650* pLocal1 = pArg1;
    Object_145879650_1 tLocal2;
    void* pLocal3 = sub_000000014587B250(&tLocal2, sub_000000014587A5E0(pArg2));
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    sub_00000001458787D0(pLocal1, nLocal5, pLocal3);
    unsigned char nLocal6;
    sub_0000000145878660(&nLocal6, sub_000000014587A5B0(pArg1));
    void* pLocal7 = &nLocal6;
    Object_145879650* pLocal8 = pArg1;
    Object_145879650_2* pLocal9 = pArg2;
    long long nLocal10 = pLocal9->n08;
    long long nLocal11 = pLocal9->n10;
    Object_145879650_3 tLocal12;
    sub_0000000145879220(&tLocal12, pLocal7, pLocal8);
    if (nLocal10 != nLocal11)
    {
        sub_000000014587A440(pArg1, (void*)(nLocal11 - nLocal10));
        Object_145879650* pLocal13 = pArg1;
        pLocal8->p10 = sub_0000000145878D40(pArg1, (void*)nLocal10, (void*)nLocal11, pLocal8->p08);
        pLocal13 = nullptr;
        sub_0000000145879AD0(&pLocal13);
    }
    sub_0000000140592340((void**)(&tLocal12));
    sub_0000000145879A90(&tLocal12);
    return pArg1;
}
