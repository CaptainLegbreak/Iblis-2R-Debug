// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14036ABB0;
struct Object_14036ABB0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140385740(void*, void*);   // 0x0000000140385740
void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0

// 0x000000014036ABB0
void* sub_000000014036ABB0(void* pArg1, void* pArg2)
{
    Object_14036ABB0 tLocal1;
    sub_00000001403857A0(&tLocal1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    long long nLocal4 = 0;
    while (nLocal4 != -1)
    {
        long long nLocal5 = (long long)sub_0000000140397DD0(&tLocal2, 44, (void*)nLocal4);
        Buffer tLocal6;
        sub_000000014039A230(&tLocal2, &tLocal6, (void*)nLocal4, (void*)nLocal5);
        int nLocal7 = sub_000000014376F3C0(&tLocal6, nullptr, 10);
        sub_0000000140398420(&tLocal1, &nLocal7);
        nLocal4 = nLocal5;
        if (nLocal4 != -1)
            ++nLocal4;
        FreeBuffer(tLocal6);
    }
    sub_0000000140385740(pArg1, &tLocal1);
    FreeBuffer(tLocal2);
    sub_00000001403871D0(&tLocal1);
    return pArg1;
}
