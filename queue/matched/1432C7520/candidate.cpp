

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_1432C7520;
struct Object_1432C7520_1;
struct Object_1432C7520_2;
struct Object_1432C7520_3;
struct Object_1432C7520_4;
struct Object_1432C7520
{
    Object_1432C7520_1* p00;            // 0x00
    char _unk0x08[0x8];
    E8 n10;                             // 0x10
};
struct Object_1432C7520_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    char _unk0x78[0x10];
    void* p88;                          // 0x88
    char _unk0x90[0x18];
    void* pA8;                          // 0xA8
};
struct Object_1432C7520_2
{
    long long _unk0x00[98];
};
struct Object_1432C7520_3
{
    void* _unk0x00[5];
};
struct Object_1432C7520_4
{
    long long _unk0x00[98];
};

int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
// iblis: differs the caller takes 8 bytes
void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int sub_00000001432C7A00(void*);   // 0x00000001432C7A00
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0

struct Eight_1432C7520
{
    long long n00, n08, n10, n18, n20, n28, n30, n38;
};
struct Text_1432C7520
{
    Text_1432C7520() = default; Text_1432C7520(int);
    long long n00, n08;
    Eight_1432C7520 t10, t50, t90, tD0, t110, t150, t190, t1D0, t210, t250, t290, t2D0;
};

// 0x00000001432C7520
void* sub_00000001432C7520(Object_1432C7520* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (false)
    {
        sub_000000014041A880(&pArg6);
    }
    if (pArg1->p00)
    {
        if (pArg1->n10 == E8())
        {
            int nLocal1 = ((int (*)())pArg1->p00->p68)();
            void* pLocal2 = (void*)sub_0000000143794CB0();
            void* pLocal3 = pLocal2;
            Object_1432C7520_2 tLocal4;
            Object_1432C7520_3 tLocal5;
            sub_00000001403440A0(&tLocal5, (void*)"temp_%llu", pLocal3);
            sub_0000000140783820(&tLocal4, ((void*(*)())pArg1->p00->p60)());
            Text_1432C7520 tLocal7;
            int nLocal6 = sub_00000001432C7A00(&tLocal7);
            sub_0000000140940CE0(&tLocal7, &tLocal7, &tLocal5);
            ((void (*)(void*))pArg1->p00->p58)(&tLocal7);
            ((void (*)(void*, void*))pArg1->p00->pA8)(pArg3, pArg4);
            ((void (*)(int, void*, int, int))pArg1->p00->p70)(nLocal1, &tLocal7, 0, 0);
            ((void (*)(void*))pArg1->p00->p58)(&tLocal4);
            if (((char*)&tLocal7)[0])
            {
                Object_1432C7520_4 tLocal8;
                sub_0000000140340B00(&tLocal8, (void*)"%s --tempfile", &tLocal7);
                if (((int (*)(int, void*))pArg1->p00->p88)(0, &tLocal8))
                {
                    sub_000000014101D360((Object_14101D360*)pArg2, 0);
                    return pArg2;
                }
            }
        }
        else
        {
            if (pArg1->n10 == (E8)1 && ((int (*)(void*, void*))pArg1->p00->pA8)(pArg3, pArg4))
            {
                int nLocal9 = 0;
                ((void (*)(int, void*, void*, int))pArg1->p00->p70)(((int (*)())pArg1->p00->p68)() - 1, pArg5, &nLocal9, 0);
                if (nLocal9)
                {
                    sub_000000014101D360((Object_14101D360*)pArg2, 0);
                    return pArg2;
                }
            }
        }
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 1);
    return pArg2;
}
