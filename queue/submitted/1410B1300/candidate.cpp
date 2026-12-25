// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1410B1300;
struct Object_1410B1300_1;
struct Object_1410B1300_1
{
    char _unk0x00[0xC0];
};
struct Object_1410B1300
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014104CFA0(void*, void*);   // 0x000000014104CFA0
void sub_0000000141066B60(void*);   // 0x0000000141066B60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014106B2C0(void*);   // 0x000000014106B2C0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_0000000141119CE0(void*);   // 0x0000000141119CE0
void* sub_0000000141124960(void*);   // 0x0000000141124960
void* sub_0000000141128F80(void*, void*);   // 0x0000000141128F80
void* sub_0000000141131770(void*);   // 0x0000000141131770
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0

// 0x00000001410B1300
void sub_00000001410B1300(void** pArg1, int nArg2)
{
    void* pLocal1 = pArg1[0];
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg1[1], (unsigned long long)sub_0000000140335370(&nLocal3));
    int nLocal4 = sub_000000014376F3C0(&tLocal2, nullptr, 10);
    FreeBuffer(tLocal2);
    Object_1410B1300 tLocal5;
    sub_000000014104CFA0(&tLocal5, pLocal1);
    if (sub_000000014106B2C0(&tLocal5))
    {
        void* pLocal6 = sub_0000000141119CE0(sub_000000014106B400(&tLocal5));
        if ((unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000141131770(pLocal6))
            sub_0000000141128F80(pLocal6, &((Object_1410B1300_1*)sub_0000000141124960(pLocal6))[nLocal4]);
    }
    sub_0000000141066B60(&tLocal5);
}
