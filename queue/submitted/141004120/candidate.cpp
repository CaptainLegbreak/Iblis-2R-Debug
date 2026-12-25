// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_141004120;
struct Object_141004120_1;
struct Object_141004120_2;
struct Object_141004120_3;
struct Object_141004120_3;
struct Object_141004120
{
    long long _unk0x00[34];
};
struct Object_141004120_1
{
    long long _unk0x00[5];
};
struct Object_141004120_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141004120_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140363840(void*);   // 0x0000000140363840
// iblis: differs the caller keeps 4 bytes
bool sub_0000000141014A40(void*, void*, void*);   // 0x0000000141014A40
void* sub_0000000141028570(void*);   // 0x0000000141028570
void sub_0000000141028670(void*);   // 0x0000000141028670
void* sub_0000000141029A50(void*);   // 0x0000000141029A50
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x0000000141004120
void sub_0000000141004120(void* pArg1)
{
    Object_141004120 tLocal1;
    if (sub_0000000141014A40(&tLocal1, (void*)"stats", (void*)".csv"))
    {
        void* pLocal2;
        sub_00000001437905E0(&pLocal2);
        int nLocal3 = sub_0000000143791140(&pLocal2, &tLocal1, 0, 0);
        if (sub_000000014033AD30(&nLocal3))
        {
            Object_141004120_1 tLocal4;
            unsigned char nLocal5;
            String_143E5C680(&tLocal4, (void const*)"Frame Time,CPU Time,GPU Time,DRS\n", (unsigned long long)Allocator_143E5C680(&nLocal5));
            void* pLocal6 = pArg1;
            Object_141004120_2* pLocal7 = (Object_141004120_2*)sub_0000000141028570(pLocal6);
            void* pLocal8 = sub_0000000141029A50(pLocal6);
            for (; pLocal7 != pLocal8; pLocal7 = (Object_141004120_2*)(&pLocal7->n10))
            {
                Object_141004120_3 tLocal9;
                tLocal9 = *(Object_141004120_3*)pLocal7;
                sub_000000014033DA40(&tLocal4, (void*)"%f,%f,%f,%f\n", (double)tLocal9.f00, (double)tLocal9.f04, (double)tLocal9.f08, (double)tLocal9.f0C);
            }
            int nLocal11;
            int nLocal10 = sub_0000000143791970(&pLocal2, c_str(&tLocal4), sub_0000000140363840(&tLocal4), &nLocal11);
            FreeBuffer(*(Buffer*)(&tLocal4));
        }
        sub_0000000143790650(&pLocal2);
    }
    sub_0000000141028670(pArg1);
}
