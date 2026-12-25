// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_Vector_FT;
struct Object_1432005A0;
struct Object_1432005A0_1;
struct Object_1432005A0_2;
struct Object_1432005A0_3;
struct Object_1432005A0
{
    void* p00;                          // 0x00
};
struct Object_1432005A0_1
{
    void* p00;                          // 0x00
};
struct Object_1432005A0_2
{
    int n00;                            // 0x00
};
struct Object_1432005A0_3
{
    int n00;                            // 0x00
};

int sub_0000000143207DE0(int);   // 0x0000000143207DE0
int sub_0000000143207E50(FT_Vector_FT*);   // 0x0000000143207E50
void sub_0000000143208110(FT_Vector_FT*);   // 0x0000000143208110

// 0x00000001432005A0
void sub_00000001432005A0(Object_1432005A0_1* pArg1, Object_1432005A0_2* pArg2, Object_1432005A0_3* pArg3)
{
    if (!pArg1 || !pArg2 || !pArg3)
    {
        return;
    }
    Object_1432005A0 tLocal1;
    tLocal1.p00 = pArg1->p00;
    if (!*(int*)((char*)&tLocal1 + 0) && !*(int*)((char*)&tLocal1 + 4))
    {
        return;
    }
    int nLocal2 = sub_0000000143207E50((FT_Vector_FT*)(&tLocal1));
    sub_0000000143208110((FT_Vector_FT*)(&tLocal1));
    *(int*)((char*)&tLocal1 + 0) = sub_0000000143207DE0(*(int*)((char*)&tLocal1 + 0));
    pArg2->n00 = nLocal2 >= 0 ? *(int*)((char*)&tLocal1 + 0) >> nLocal2 : *(int*)((char*)&tLocal1 + 0) << -nLocal2;
    pArg3->n00 = *(int*)((char*)&tLocal1 + 4);
}
