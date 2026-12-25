// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382CC40;
struct Object_14382DB50_1;
struct Object_14382E030;
struct Object_14382E030_1;
struct Object_14382E030_2;
struct Object_14382E030_3;
struct Object_14382E030_3;
struct Object_14382E030
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_14382E030_1
{
    void* _unk0x00[2];
};
struct Object_14382E030_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14382E030_3
{
    void* _unk0x00[2];
};

void* sub_0000000141A8EE60(void*);   // 0x0000000141A8EE60
void sub_000000014382CBE0(void*, void*, void*);   // 0x000000014382CBE0
void* sub_000000014382CC40(Object_14382CC40*, void*, void*, void*, void*, void*);   // 0x000000014382CC40
void sub_000000014382CEA0(void*, void*, void*);   // 0x000000014382CEA0
void* sub_000000014382DB50(void*, Object_14382DB50_1*, void*);   // 0x000000014382DB50
bool sub_000000014382DEC0(void*, void*, void*);   // 0x000000014382DEC0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014382E5A0(void*);   // 0x000000014382E5A0
void* sub_000000014382E5B0(void*, void*);   // 0x000000014382E5B0
void sub_000000014382F0D0(void*);   // 0x000000014382F0D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014382F920(void*);   // 0x000000014382F920
void* sub_000000014382FA30(void*);   // 0x000000014382FA30
void* sub_000000014382FAF0(void*);   // 0x000000014382FAF0
void* sub_000000014382FC10(void*, void*, void*);   // 0x000000014382FC10
void* sub_0000000143830670(void*);   // 0x0000000143830670

// 0x000000014382E030
void* sub_000000014382E030(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14382E030 tLocal1;
    sub_000000014382DB50(pArg1, (Object_14382DB50_1*)(&tLocal1), pArg3);
    if (sub_000000014382DEC0(pArg1, tLocal1.p10, pArg3))
    {
        unsigned char nLocal2 = 0;
        sub_000000014382CBE0(pArg2, &tLocal1.p10, &nLocal2);
        return pArg2;
    }
    sub_000000014382F920(pArg1);
    Object_14382E030_2* pLocal3 = (Object_14382E030_2*)sub_000000014382FA30(pArg1);
    unsigned char nLocal5;
    void* pLocal4 = sub_0000000141A8EE60(&nLocal5);
    void* pLocal7;
    void* pLocal6 = sub_000000014382E5B0(&pLocal7, sub_000000014382E5A0(pArg3));
    Object_14382E030_1 tLocal9;
    void* pLocal8 = sub_0000000143830670(sub_000000014382CC40((Object_14382CC40*)(&tLocal9), sub_000000014382FAF0(pArg1), pLocal3->p08, (void*)"", pLocal6, pLocal4));
    sub_000000014382F0D0(&tLocal9);
    Object_14382E030_3 tLocal10;
    tLocal10 = *(Object_14382E030_3*)(&tLocal1);
    void* pLocal11 = sub_000000014382FC10(pLocal3, &tLocal10, pLocal8);
    unsigned char nLocal12 = 1;
    sub_000000014382CEA0(pArg2, &pLocal11, &nLocal12);
    return pArg2;
}
