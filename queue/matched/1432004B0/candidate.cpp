// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_Vector_FT;
struct Object_1432004B0;
struct Object_1432004B0_1;
struct Object_1432004B0
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_1432004B0_1
{
    void* p00;                          // 0x00
};

int sub_0000000143207DE0(int);   // 0x0000000143207DE0
int sub_0000000143207E50(FT_Vector_FT*);   // 0x0000000143207E50
void sub_0000000143208110(FT_Vector_FT*);   // 0x0000000143208110

// 0x00000001432004B0
int sub_00000001432004B0(Object_1432004B0_1* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_1432004B0 tLocal1;
    tLocal1.p00 = pArg1->p00;
    if (!*(int*)((char*)&tLocal1 + 0))
    {
        return *(int*)((char*)&tLocal1 + 4) < 0 ? -*(int*)((char*)&tLocal1 + 4) : *(int*)((char*)&tLocal1 + 4);
    }
    else
    {
        if (!*(int*)((char*)&tLocal1 + 4))
        {
            return *(int*)((char*)&tLocal1 + 0) < 0 ? -*(int*)((char*)&tLocal1 + 0) : *(int*)((char*)&tLocal1 + 0);
        }
    }
    int nLocal2 = sub_0000000143207E50((FT_Vector_FT*)(&tLocal1));
    sub_0000000143208110((FT_Vector_FT*)(&tLocal1));
    *(int*)((char*)&tLocal1 + 0) = sub_0000000143207DE0(*(int*)((char*)&tLocal1 + 0));
    if (nLocal2 > 0)
    {
        return *(int*)((char*)&tLocal1 + 0) + (1 << nLocal2 - 1) >> nLocal2;
    }
    return *(int*)((char*)&tLocal1 + 0) << -nLocal2;
}
