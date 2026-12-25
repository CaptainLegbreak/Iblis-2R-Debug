// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452E6E50;
struct Object_1452E6E50_1;
struct Object_1452E6E50_2;
struct Object_1452E6E50_3;
struct Object_1452E6E50_3;
struct Object_1452E6E50_3;
struct Object_1452E6E50_6;
struct Object_1452E6E50
{
    void* _unk0x00[3];
};
struct Object_1452E6E50_1
{
    void* p00;                          // 0x00
    void* a08[3];
};
struct Object_1452E6E50_2
{
    long long _unk0x00[38];
};
struct Object_1452E6E50_3
{
    void* _unk0x00[3];
};
struct Object_1452E6E50_6
{
    char _unk0x00[0x18];
};

void sub_00000001451B06C0(void*, void*);   // 0x00000001451B06C0
void sub_00000001451B5E70(void*);   // 0x00000001451B5E70
bool sub_00000001451B6840(void*, void*);   // 0x00000001451B6840
void* sub_00000001451B77A0(void*);   // 0x00000001451B77A0
void sub_00000001451B78F0(void*);   // 0x00000001451B78F0
void sub_00000001451C6B00(void*, void*);   // 0x00000001451C6B00
void* sub_00000001451C7790(void*, void*);   // 0x00000001451C7790
void* sub_00000001451C82A0(void*, void*, void*);   // 0x00000001451C82A0
void* sub_00000001452E7A60(unsigned int*, unsigned long long*);   // 0x00000001452E7A60

// 0x00000001452E6E50
unsigned long long sub_00000001452E6E50(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = 0;
    Object_1452E6E50 tLocal2;
    sub_00000001451C6B00(pArg1, &tLocal2);
    Object_1452E6E50_1 tLocal3;
    while (sub_00000001451B6840(&tLocal2, sub_00000001451C7790(pArg1, &tLocal3.a08)))
    {
        Object_1452E6E50_2 tLocal4;
        sub_00000001451B06C0(&tLocal4, sub_00000001451B77A0(&tLocal2));
        void* pLocal5 = sub_00000001452E7A60((unsigned int*)pArg2, (unsigned long long*)(&tLocal4));
        sub_00000001451B5E70(&tLocal4);
        if (pLocal5)
        {
            Object_1452E6E50_3 tLocal6;
            tLocal6 = *(Object_1452E6E50_3*)(&tLocal2);
            Object_1452E6E50_3 tLocal7;
            tLocal7 = tLocal6;
            Object_1452E6E50_6 tLocal8;
            *(Object_1452E6E50_3*)(&tLocal2) = *(Object_1452E6E50_3*)sub_00000001451C82A0(pArg1, &tLocal8, &tLocal7);
            ++nLocal1;
        }
        else
        {
            sub_00000001451B78F0(&tLocal2);
        }
    }
    return nLocal1;
}
