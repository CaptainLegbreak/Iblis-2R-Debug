// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA4180;
struct Object_142FA4180_1;
struct Object_142FA4180_1
{
    void* _unk0x00[2];
};
struct Object_142FA4180
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x5F];
    unsigned char n140;                     // 0x140
};

float sub_0000000142C9CFA0(void*);   // 0x0000000142C9CFA0
void* sub_0000000142FB4770(void*, void*, void*);   // 0x0000000142FB4770
void* sub_0000000142FBA360(void*, void*);   // 0x0000000142FBA360
void* sub_0000000142FBB440(void*, void*);   // 0x0000000142FBB440
void* sub_0000000142FBB5E0(void*, void*);   // 0x0000000142FBB5E0
void* sub_0000000142FBEB20(void*);   // 0x0000000142FBEB20
void* sub_0000000142FBF950(void*);   // 0x0000000142FBF950

// 0x0000000142FA4180
float sub_0000000142FA4180(Object_142FA4180* pArg1, void* pArg2)
{
    sub_0000000142FBB440(&pArg1->nE0, pArg2);
    void* pLocal1 = nullptr;
    if (sub_0000000142FB4770(sub_0000000142FBEB20(pArg2), sub_0000000142FBF950(pArg2), &pLocal1) != sub_0000000142FBF950(pArg2))
    {
        Object_142FA4180_1 tLocal2;
        sub_0000000142FBA360(&tLocal2, nullptr);
        sub_0000000142FBB5E0(&pArg1->n140, &tLocal2);
        return sub_0000000142C9CFA0(&tLocal2);
    }
}
