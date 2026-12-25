// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312B880;
struct Object_14312B880_1;
struct Object_14312B880_1
{
    void* p00;                              // 0x00
    Object_14312B880* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14312B880
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403816F0(void*);   // 0x00000001403816F0
void* sub_0000000142C36430(void*);   // 0x0000000142C36430
void sub_0000000142C9CEE0(void*);   // 0x0000000142C9CEE0
void* sub_00000001430941E0(void*);   // 0x00000001430941E0
void* sub_000000014312AFC0(void*, void*, void*, void*);   // 0x000000014312AFC0
void* sub_000000014312BB40(void*, void*);   // 0x000000014312BB40
void* sub_000000014312BBB0(void*);   // 0x000000014312BBB0
void sub_000000014312C1D0(void*, void*);   // 0x000000014312C1D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014312B880
void* sub_000000014312B880(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(240);
    Object_14312B880* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001430941E0(pArg4);
        void* pLocal4 = sub_0000000142C36430(pArg3);
        void* pLocal5 = sub_00000001403816F0(pArg2);
        pLocal2 = (Object_14312B880*)sub_000000014312AFC0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14312B880* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_14312B880_1 tLocal8;
    sub_000000014312BBB0(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_000000014312C1D0(&tLocal8, pLocal7);
    sub_000000014312BB40(pArg1, &tLocal8);
    sub_0000000142C9CEE0(&tLocal8);
    return pArg1;
}
