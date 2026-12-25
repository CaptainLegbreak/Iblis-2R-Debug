// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1414409F0;
struct Object_1414409F0_1;
struct Object_1414409F0_2;
struct Object_1414409F0_3;
struct Object_1414409F0_4;
struct Object_1414409F0_4
{
    void* p00;                              // 0x00
};
struct Object_1414409F0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1414409F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1414409F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1414409F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_0000000141440980(void*, void*);   // 0x0000000141440980
void* sub_000000014144E430(void*, void*);   // 0x000000014144E430
void* sub_000000014144F200(void*, void*);   // 0x000000014144F200
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0

// 0x00000001414409F0
void sub_00000001414409F0(Object_1414409F0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141037060(pArg2, &pLocal1, (void*)"defaultLayerChange");
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg2, &pLocal2)))
    {
        Object_1414409F0* pLocal3 = pArg1;
        void* pLocal4;
        void* pLocal5 = &pLocal4;
        void* pLocal6 = &((Object_1414409F0_1*)sub_00000001403574B0(&pLocal1))->n10;
        sub_0000000141440980(pLocal3, sub_00000001410370F0(pLocal6, pLocal5));
    }
    void* pLocal7;
    sub_0000000141037060(pArg2, &pLocal7, (void*)"playerClassOverrides");
    void* pLocal8;
    if (sub_0000000140357020(&pLocal7, *(void**)sub_00000001410371E0(pArg2, &pLocal8)))
    {
        void* pLocal9 = &((Object_1414409F0_2*)sub_00000001403574B0(&pLocal7))->n10;
        void* pLocal10;
        sub_00000001410370F0(pLocal9, &pLocal10);
        void* pLocal11 = &pLocal10;
        void* pLocal12;
        sub_000000014144F200(pLocal11, &pLocal12);
        void* pLocal13;
        for (; sub_0000000140357020(&pLocal12, *(void**)sub_00000001410371E0(pLocal11, &pLocal13)); sub_00000001403D5C60(&pLocal12))
        {
            unsigned char nLocal14;
            void* pLocal15 = sub_0000000140335370(&nLocal14);
            void* pLocal16 = sub_000000014035E1B0(sub_00000001403574B0(&pLocal12));
            Buffer tLocal17;
            sub_00000001403353E0(&tLocal17, (void const*)pLocal16, (unsigned long long)pLocal15);
            int nLocal18 = sub_000000014376F3C0(&tLocal17, nullptr, 10);
            FreeBuffer(tLocal17);
            void* pLocal19 = &((Object_1414409F0_3*)sub_00000001403574B0(&pLocal12))->n10;
            void* pLocal20;
            sub_00000001410370F0(pLocal19, &pLocal20);
            void* pLocal21 = &pLocal20;
            Object_1414409F0_4 tLocal22 = {};
            void* pLocal23;
            void* pLocal24 = &pLocal23;
            sub_0000000141440980(&tLocal22, sub_000000014108FAF0(pLocal24, pLocal21));
            void* pLocal25 = tLocal22.p00;
            void* pLocal26 = &pArg1->n08;
            *(void**)sub_000000014144E430(pLocal26, &nLocal18) = pLocal25;
            sub_0000000141035170(&pLocal20);
        }
        sub_0000000141035170(&pLocal10);
    }
    sub_0000000141035170(pArg2);
}
