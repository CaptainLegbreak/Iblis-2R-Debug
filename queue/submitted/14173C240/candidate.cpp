// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14173C240;
struct Object_14173C240_1;
struct Object_14173C240_2;
struct Object_14173C240_3;
struct Object_14173C240_2;
struct Object_14173C240
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14173C240_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14173C240_2
{
    void* _unk0x00[3];
};
struct Object_14173C240_3
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
bool sub_0000000141742E50(void*, void*);   // 0x0000000141742E50
void* sub_00000001417763D0(void*);   // 0x00000001417763D0

// 0x000000014173C240
void* sub_000000014173C240(int nArg1, Object_14173C240* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 6:
    case 7:
        ((Object_14173C240_1*)sub_0000000140689410(pArg3))->p00 = nArg1 == 6 ? (void*)sub_000000014173C240 : (void*)sub_000000014173C240;
    case 0:
    case 1:
    {
        void* pLocal1 = pArg2->p08;
        ((Object_14173C240_1*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    }
    case 3:
        return sub_0000000141742E50(pArg2->p08, pArg3) ? pArg3 : 0;
    case 4:
        return true ? 0 : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        Object_14173C240_3 tLocal2;
        Object_14173C240_2 tLocal3;
        tLocal3 = *(Object_14173C240_2*)sub_00000001417763D0(&tLocal2);
        *(Object_14173C240_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return 0;
}
