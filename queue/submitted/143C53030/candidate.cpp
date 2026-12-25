// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141690070;
struct Object_1416935D0_1;
struct Object_143C53030;
struct Object_143C53030_1;
struct Object_143C53030_2;
struct Object_143C53030_2
{
    char _unk0x00[0x184];
    unsigned char n184;                     // 0x184
};
struct Object_143C53030_1
{
    char _unk0x00[0x10];
};
struct Object_143C53030
{
    char _unk0x00[0x208];
};
struct Object_1416935D0_1
{
    void* _unk0x00[3];
};
struct Object_141690070
{
    char _unk0x00[0x260];
};

void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_0000000141575EB0(void*, void*);   // 0x0000000141575EB0
void sub_00000001415A0810(void*);   // 0x00000001415A0810
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void* sub_0000000141690070(Object_141690070*, void*, void*, int, void*, void*, void*, void*, unsigned char);   // 0x0000000141690070
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
void* sub_0000000141982120(void*, void*);   // 0x0000000141982120
void* sub_0000000143C52E30(void*);   // 0x0000000143C52E30
int sub_0000000143C538E0(int);   // 0x0000000143C538E0
int sub_0000000143C69910(void*);   // 0x0000000143C69910
void* sub_0000000143C69950(void*);   // 0x0000000143C69950
void* sub_0000000143C69990(void*);   // 0x0000000143C69990
void* sub_0000000143C699D0(void*);   // 0x0000000143C699D0
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
void* sub_0000000143C6A540(void*);   // 0x0000000143C6A540
void* sub_0000000143C6A560(void*);   // 0x0000000143C6A560
void* sub_0000000143C6A580(void*);   // 0x0000000143C6A580

// 0x0000000143C53030
unsigned char sub_0000000143C53030(void* pArg1, Object_143C53030_2* pArg2)
{
    Object_1416935D0_1 tLocal1;
    sub_000000014168FEE0(&tLocal1);
    sub_0000000143C52E30(&tLocal1);
    Object_1416935D0_1* pLocal2 = &tLocal1;
    Object_143C53030* pLocal3 = (Object_143C53030*)sub_00000001416932A0(pLocal2);
    for (Object_143C53030* pLocal4 = (Object_143C53030*)sub_00000001416935D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143C53030* pLocal5 = pLocal3;
        if (*(void**)sub_0000000143C6A560(pLocal5) == pArg1)
        {
            void* pLocal6 = sub_0000000143C6A580(pLocal5);
            Object_143C53030_1 tLocal7;
            Object_143C53030_1* pLocal8 = &tLocal7;
            void* pLocal9 = sub_0000000140600FA0(pLocal8, sub_0000000143C69990(sub_0000000143C6A540(pLocal5)));
            void* pLocal10 = *(void**)sub_0000000143C6A560(pLocal5);
            void* pLocal11 = sub_0000000143C6A4C0(pLocal5);
            int nLocal12 = sub_0000000143C538E0(sub_0000000143C69910(sub_0000000143C6A540(pLocal5)));
            void* pLocal13 = sub_0000000143C69950(sub_0000000143C6A540(pLocal5));
            void* pLocal14 = sub_0000000143C6A4C0(pLocal5);
            Object_141690070 tLocal15;
            sub_0000000141982120(pArg2, sub_0000000141690070(&tLocal15, pLocal14, pLocal13, nLocal12, pLocal11, pLocal10, pLocal9, pLocal6, 0));
            sub_00000001415A0810(&tLocal15);
            sub_0000000141575EB0(&pArg2->n184, sub_0000000143C699D0(sub_0000000143C6A540(pLocal5)));
            unsigned char nLocal16 = 1;
            sub_0000000141691ED0(&tLocal1);
            return nLocal16;
        }
    }
    unsigned char nLocal17 = 0;
    sub_0000000141691ED0(&tLocal1);
    return nLocal17;
}
