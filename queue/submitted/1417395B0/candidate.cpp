// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14173D790_2;
struct Object_1417395B0;
struct Object_1417395B0_1;
struct Object_1417395B0_2;
struct Object_1417395B0_3;
struct Object_1417395B0_2;
struct Object_1417395B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1417395B0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1417395B0_2
{
    void* _unk0x00[3];
};
struct Object_1417395B0_3
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001406E1900(void*);   // 0x00000001406E1900
void* sub_000000014173D790(int, Object_14173D790_2*, void*);   // 0x000000014173D790
bool sub_0000000141743100(void*, void*);   // 0x0000000141743100

// 0x00000001417395B0
void* sub_00000001417395B0(int nArg1, Object_1417395B0* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 6:
    case 7:
        ((Object_1417395B0_1*)sub_0000000140689410(pArg3))->p00 = nArg1 == 6 ? (void*)sub_00000001417395B0 : (void*)sub_000000014173D790;
    case 0:
    case 1:
    {
        void* pLocal1 = pArg2->p08;
        ((Object_1417395B0_1*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    }
    case 3:
        return sub_0000000141743100(pArg2->p08, pArg3) ? pArg3 : 0;
    case 4:
        return false ? 0 : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        Object_1417395B0_3 tLocal2;
        Object_1417395B0_2 tLocal3;
        tLocal3 = *(Object_1417395B0_2*)sub_00000001406E1900(&tLocal2);
        *(Object_1417395B0_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return 0;
}
