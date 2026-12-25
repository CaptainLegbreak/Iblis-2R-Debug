// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14035E5A0;
struct Object_1417D0A10;
struct Object_1417D0A10_1;
struct Object_1417D0A10_2;
struct Object_1417D0A10_3;
struct Object_1417D0A10_4;
struct Object_1417D0A10_5;
struct Object_1417D0A10_6;
struct Object_1417D0A10_6
{
    void* _unk0x00[8];
};
struct Object_1417D0A10_5
{
    char _unk0x00[0x40];
};
struct Object_1417D0A10_4
{
    void* _unk0x00[2];
};
struct Object_1417D0A10_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417D0A10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417D0A10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417D0A10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_000000014144F200(void*, void*);   // 0x000000014144F200
void* sub_00000001417D0FF0(void*, void*);   // 0x00000001417D0FF0
void* sub_00000001417D2FE0(void*, int);   // 0x00000001417D2FE0
void* sub_00000001417D3910(void*, void*);   // 0x00000001417D3910
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0

// 0x00000001417D0A10
void sub_00000001417D0A10(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001417D2FE0(pArg1, nArg2);
    void* pLocal2;
    sub_0000000141037060(pArg4, &pLocal2, (void*)"defaultTransforms");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, *(void**)sub_00000001410371E0(pArg4, &pLocal3)) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_1417D0A10*)sub_00000001403574B0(&pLocal2))->n10)))
    {
        void* pLocal4 = &((Object_1417D0A10_1*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal5;
        sub_00000001410370F0(pLocal4, &pLocal5);
        void* pLocal6 = &pLocal5;
        void* pLocal7;
        sub_000000014144F200(pLocal6, &pLocal7);
        void* pLocal8;
        for (; sub_0000000140357020(&pLocal7, *(void**)sub_00000001410371E0(pLocal6, &pLocal8)); sub_00000001403D5C60(&pLocal7))
        {
            if (!sub_000000014035E5A0((Object_14035E5A0*)(&((Object_1417D0A10_2*)sub_00000001403574B0(&pLocal7))->n10)))
                continue;
            unsigned char nLocal9;
            void* pLocal10 = sub_0000000140335370(&nLocal9);
            void* pLocal11 = sub_000000014035E1B0(sub_00000001403574B0(&pLocal7));
            Buffer tLocal12;
            sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)pLocal10);
            unsigned char nLocal13 = sub_000000014376F3C0(&tLocal12, nullptr, 10);
            FreeBuffer(tLocal12);
            void* pLocal14 = &((Object_1417D0A10_3*)sub_00000001403574B0(&pLocal7))->n10;
            void* pLocal15;
            sub_00000001410370F0(pLocal14, &pLocal15);
            void* pLocal16 = &pLocal15;
            Object_1417D0A10_4 tLocal17;
            Object_1417D0A10_4* pLocal18 = &tLocal17;
            Object_1417D0A10_5 tLocal19;
            Object_1417D0A10_6 tLocal20;
            tLocal19 = *(Object_1417D0A10_5*)sub_00000001417D0FF0(&tLocal20, sub_000000014108FAF0(pLocal18, pLocal16));
            void* pLocal21 = pLocal1;
            *(Object_1417D0A10_5*)sub_00000001417D3910(pLocal21, &nLocal13) = tLocal19;
            sub_0000000141035170(&pLocal15);
        }
        sub_0000000141035170(&pLocal5);
    }
    sub_0000000141035170(pArg4);
}
