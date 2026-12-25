// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_Vector_FT;
struct Object_143200390;
struct Object_143200390_1;
struct Object_143200390
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_143200390_1
{
    void* p00;                          // 0x00
};

int sub_0000000143207DE0(int);   // 0x0000000143207DE0
int sub_0000000143207E50(FT_Vector_FT*);   // 0x0000000143207E50
void sub_0000000143207F50(void*, int);   // 0x0000000143207F50

// 0x0000000143200390
void sub_0000000143200390(Object_143200390_1* pArg1, int nArg2)
{
    if (!pArg1 || !nArg2)
    {
        return;
    }
    Object_143200390 tLocal1;
    tLocal1.p00 = pArg1->p00;
    if (!*(int*)((char*)&tLocal1 + 0) && !*(int*)((char*)&tLocal1 + 4))
    {
        return;
    }
    int nLocal2 = sub_0000000143207E50((FT_Vector_FT*)(&tLocal1));
    sub_0000000143207F50(&tLocal1, nArg2);
    *(int*)((char*)&tLocal1 + 0) = sub_0000000143207DE0(*(int*)((char*)&tLocal1 + 0));
    *(int*)((char*)&tLocal1 + 4) = sub_0000000143207DE0(*(int*)((char*)&tLocal1 + 4));
    if (nLocal2 > 0)
    {
        int nLocal3 = 1 << nLocal2 - 1;
        *(int*)((char*)pArg1 + 0) = *(int*)((char*)&tLocal1 + 0) + nLocal3 + (*(int*)((char*)&tLocal1 + 0) >> 31) >> nLocal2;
        *(int*)((char*)pArg1 + 4) = *(int*)((char*)&tLocal1 + 4) + nLocal3 + (*(int*)((char*)&tLocal1 + 4) >> 31) >> nLocal2;
        return;
    }
    nLocal2 = -nLocal2;
    *(int*)((char*)pArg1 + 0) = *(int*)((char*)&tLocal1 + 0) << nLocal2;
    *(int*)((char*)pArg1 + 4) = *(int*)((char*)&tLocal1 + 4) << nLocal2;
}
