// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143442300;
struct Object_14347FC40;
struct Object_14347FC40_4;
struct Object_14347D380;
struct Object_14347D380
{
    int n00;                            // 0x00
};

int sub_0000000143415EE0(int);   // 0x0000000143415EE0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
char sub_000000014347CC40(int);   // 0x000000014347CC40
void sub_000000014347FC40(Object_14347FC40_4*, void*, void*, int, Object_14347FC40*);   // 0x000000014347FC40
bool sub_0000000143480360(int, int*);   // 0x0000000143480360
bool sub_0000000143480440(int, void*);   // 0x0000000143480440
bool sub_0000000143480490(int, int*);   // 0x0000000143480490

// one object in the frame
struct Group_14347D380_2
{
    int nLocal2;
    int nLocal3;
};

// 0x000000014347D380
void* sub_000000014347D380(void* pArg1, int nArg2, int nArg3, Object_14347D380* pArg4)
{
    if (sub_000000014347CC40(pArg4->n00) || (char)sub_0000000143442300((Object_143442300*)pArg1))
    {
        return pArg1;
    }
    if (nArg2 == 0x2000)
    {
        sub_000000014347FC40((Object_14347FC40_4*)pArg1, (void*)sub_0000000143480360, &nArg3, 1, (Object_14347FC40*)pArg4);
    }
    else
    {
        if (nArg2 == 0x7000)
        {
            int nLocal1 = nArg3;
            sub_000000014347FC40((Object_14347FC40_4*)pArg1, (void*)sub_0000000143480490, &nLocal1, 2, (Object_14347FC40*)pArg4);
        }
        else
        {
            Group_14347D380_2 tGroup2;
            tGroup2.nLocal2 = nArg2;
            tGroup2.nLocal3 = nArg3;
            sub_000000014347FC40((Object_14347FC40_4*)pArg1, (void*)sub_0000000143480440, &tGroup2.nLocal2, sub_0000000143415EE0(nArg2), (Object_14347FC40*)pArg4);
        }
    }
    return pArg1;
}
