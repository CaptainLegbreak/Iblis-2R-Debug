// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145227450;
struct Object_145227450_1;
struct Object_145227450_2;
struct Object_145227450_3;
struct Object_145227450
{
    Object_145227450_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_145227450_1
{
    char _unk0x00[0x288];
    Object_145227450_2* p288;           // 0x288
    char _unk0x290[0x58];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_145227450_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Object_145227450_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000144AB2E90(void*);   // 0x0000000144AB2E90
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
void* sub_00000001451AF980(void*);   // 0x00000001451AF980
void sub_0000000145225DC0(void*, void*);   // 0x0000000145225DC0
void* sub_0000000145226160(void*, void*);   // 0x0000000145226160
void sub_000000014522DB80(void*, void*);   // 0x000000014522DB80

// 0x0000000145227450
void sub_0000000145227450(Object_145227450* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001451AF980(pArg4);
    switch (nArg2)
    {
    case 0:
    {
        void* pLocal2 = &pArg1->p00->n2E8;
        sub_0000000145225DC0(sub_0000000145226160(pLocal2, &pLocal1), pArg4);
        void* pLocal3 = &pArg1->p00->p288;
        ((void (*)(void*, void*, void*))pArg1->p00->p288->p28)(pLocal3, pArg1->p08, pLocal1);
        return;
    }
    case 1:
    {
        if (nArg3 == 1 && sub_00000001403975D0(sub_0000000144AB2E90(&pArg1->n10)))
        {
            void* pLocal4 = &pArg1->p00->p288;
            ((void (*)(void*, void*, void*, void*))pArg1->p00->p288->p38)(pLocal4, pLocal1, sub_000000014033DF70(&((Object_145227450_3*)sub_00000001451AA4F0(pArg4))->n28), sub_000000014033EFC0(&((Object_145227450_3*)sub_00000001451AA4F0(pArg4))->n28));
        }
        else
        {
            void* pLocal5 = sub_0000000144AB2E90(&pArg1->n10);
            void* pLocal6 = &((Object_145227450_3*)sub_00000001451AA4F0(pArg4))->n28;
            sub_00000001403C2910(pLocal5, pLocal6);
            if (nArg3 == 1)
            {
                void* pLocal7 = &pArg1->p00->p288;
                ((void (*)(void*, void*, void*, void*))pArg1->p00->p288->p38)(pLocal7, pLocal1, sub_000000014033DF70(sub_0000000144AB2E90(&pArg1->n10)), sub_000000014033EFC0(sub_0000000144AB2E90(&pArg1->n10)));
                sub_00000001403965F0(sub_0000000144AB2E90(&pArg1->n10));
            }
        }
        break;
    }
    case 2:
    {
        if (nArg3 == 1 && sub_00000001403975D0(sub_0000000144AB2E90(&pArg1->n20)))
        {
            void* pLocal8 = &pArg1->p00->p288;
            ((void (*)(void*, void*, void*, void*))pArg1->p00->p288->p30)(pLocal8, pLocal1, sub_000000014033DF70(&((Object_145227450_3*)sub_00000001451AA4F0(pArg4))->n28), sub_000000014033EFC0(&((Object_145227450_3*)sub_00000001451AA4F0(pArg4))->n28));
        }
        else
        {
            void* pLocal9 = sub_0000000144AB2E90(&pArg1->n20);
            void* pLocal10 = &((Object_145227450_3*)sub_00000001451AA4F0(pArg4))->n28;
            sub_00000001403C2910(pLocal9, pLocal10);
            if (nArg3 == 1)
            {
                void* pLocal11 = &pArg1->p00->p288;
                ((void (*)(void*, void*, void*, void*))pArg1->p00->p288->p30)(pLocal11, pLocal1, sub_000000014033DF70(sub_0000000144AB2E90(&pArg1->n20)), sub_000000014033EFC0(sub_0000000144AB2E90(&pArg1->n20)));
                sub_00000001403965F0(sub_0000000144AB2E90(&pArg1->n20));
            }
        }
        break;
    }
    case 3:
    {
        void* pLocal12 = &pArg1->p00->n2E8;
        sub_000000014522DB80(pLocal12, &pLocal1);
        void* pLocal13 = &pArg1->p00->p288;
        ((void (*)(void*, void*))pArg1->p00->p288->p40)(pLocal13, pLocal1);
    }
    }
}
