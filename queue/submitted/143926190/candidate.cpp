// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143926190;
struct Object_143926190_1;
struct Object_143926190_2;
struct Object_143926190_3;
struct Object_143926190
{
    void* _unk0x00[2];
};
struct Object_143926190_2
{
    char _unk0x00[0x4];
};
struct Object_143926190_1
{
    char _unk0x00[0x1];
    Object_143926190_2 a01[1];
};
struct Object_143926190_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90
void sub_0000000143862870(void*, void*);   // 0x0000000143862870
void* sub_0000000143925960(void*, int, int, void*);   // 0x0000000143925960
void sub_0000000143925BF0(void*);   // 0x0000000143925BF0
void sub_0000000143925C20(void*, void*);   // 0x0000000143925C20
int sub_0000000143926410(void*);   // 0x0000000143926410
void* sub_0000000143926430(void*);   // 0x0000000143926430
int sub_0000000143926470(void*);   // 0x0000000143926470

// 0x0000000143926190
void sub_0000000143926190(Object_143926190_3* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    sub_00000001431EFC90(pArg2, &nLocal1);
    int nLocal2;
    sub_00000001431EFC90(pArg2, &nLocal2);
    Object_143926190 tLocal3;
    sub_0000000143925960(&tLocal3, nLocal1, nLocal2, 0);
    int nLocal4 = sub_0000000143926470(&tLocal3);
    int nLocal5 = nLocal4 * sub_0000000143926410(&tLocal3);
    Object_143926190_1* pLocal6 = (Object_143926190_1*)sub_0000000143926430(&tLocal3);
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        sub_0000000143862870(pArg2, (int*)pLocal6 + nLocal7);
        sub_0000000143862870(pArg2, &pLocal6->a01[nLocal7]);
        sub_0000000143862870(pArg2, (char*)pLocal6 + 2 + (long long)nLocal7 * 4);
        sub_0000000143862870(pArg2, (char*)pLocal6 + 3 + (long long)nLocal7 * 4);
    }
    sub_0000000143925C20(&pArg1->n08, &tLocal3);
    sub_0000000143925BF0(&tLocal3);
}
