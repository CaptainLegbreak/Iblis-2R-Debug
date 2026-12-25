// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145128160;
struct Object_145128160_1;
struct Object_145128160_2;
struct Object_145128160_3;
struct Object_14512D1C0;
struct Object_145128160_3
{
    char _unk0x00[0x28];
};
struct Object_145128160_2
{
    char _unk0x00[0x20];
};
struct Object_145128160_1
{
    char _unk0x00[0x20];
};
struct Object_145128160
{
    char _unk0x00[0x20];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145129DF0(void*, void*);   // 0x0000000145129DF0
void* sub_000000014512A920(void*, void*, int, void*, unsigned char);   // 0x000000014512A920
void* sub_000000014512C9B0(void*, void*, void*, void*, int);   // 0x000000014512C9B0
void* sub_000000014512D1C0(void*, Object_14512D1C0*);   // 0x000000014512D1C0

// 0x0000000145128160
void sub_0000000145128160(void* pArg1, long long nArg2, long long nArg3, long long nArg4, void* pArg5, int nArg6)
{
    long long nLocal1 = nArg2;
    long long nLocal2 = nLocal1;
    while (nArg3 != 0)
    {
        long long nLocal3 = nArg3;
        if ((unsigned long long)nLocal3 > nArg4)
            nLocal3 = nArg4;
        if (pArg5)
        {
            if (sub_0000000145127720() && sub_0000000145127B20(pArg1) <= 2 && sub_00000001451276A0(2))
            {
                Object_145127D70 tLocal4;
                sub_0000000145127D70(&tLocal4, pArg1, 2, pArg5, nArg6);
                void* pLocal5 = sub_0000000144B0BEA0(&tLocal4.n68, 43);
                long long nLocal6 = nLocal2 - nLocal1;
                Object_145128160 tLocal7;
                void* pLocal8 = sub_000000014512A920(&tLocal7, &nLocal6, 4, (void*)16, 48);
                void* pLocal9 = sub_0000000144B0BEA0(sub_0000000145129DF0(pLocal5, pLocal8), 32);
                Object_145128160_1 tLocal10;
                Object_14512D1C0* pLocal11 = (Object_14512D1C0*)sub_000000014512C9B0(&tLocal10, (void*)nLocal2, (void*)nLocal3, (void*)(nArg4 - nLocal3), 15);
                sub_000000014512D1C0(pLocal9, pLocal11);
                sub_0000000145127F90((Object_145127F90*)(&tLocal4));
            }
        }
        else if (sub_0000000145127720() && sub_0000000145127B20(pArg1) <= 2 && sub_00000001451276A0(2))
        {
            Object_145127D70 tLocal12;
            sub_0000000145127D70(&tLocal12, pArg1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Log.cpp", 516);
            void* pLocal13 = sub_0000000144B0BEA0(&tLocal12.n68, 43);
            long long nLocal14 = nLocal2 - nLocal1;
            Object_145128160_2 tLocal15;
            void* pLocal16 = sub_000000014512A920(&tLocal15, &nLocal14, 4, (void*)16, 48);
            void* pLocal17 = sub_0000000144B0BEA0(sub_0000000145129DF0(pLocal13, pLocal16), 32);
            Object_145128160_3 tLocal18;
            Object_14512D1C0* pLocal19 = (Object_14512D1C0*)sub_000000014512C9B0(&tLocal18, (void*)nLocal2, (void*)nLocal3, (void*)(nArg4 - nLocal3), 15);
            sub_000000014512D1C0(pLocal17, pLocal19);
            sub_0000000145127F90((Object_145127F90*)(&tLocal12));
        }
        nLocal2 += nLocal3;
        nArg3 -= nLocal3;
    }
}
