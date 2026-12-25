// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(int*, int*);   // 0x00000001409DCD40
void sub_00000001409E6E90(void*, void*);   // 0x00000001409E6E90
void sub_00000001409E70C0(void*, void*);   // 0x00000001409E70C0

struct Temp_1409DCDE0_1
{
    int m0;
    int m1;
};
struct Temp_1409DCDE0_6
{
    int m0;
    int m1;
};
struct Temp_1409DCDE0_8
{
    int m0;
    int m1;
};

// 0x00000001409DCDE0
void sub_00000001409DCDE0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_00000001409E70C0(pArg6, (void*)((long long)nArg5 * 2 + 1));
    sub_00000001409E6E90(pArg6, (void*)&(const Temp_1409DCDE0_1&)Temp_1409DCDE0_1{ (int)(0), (int)(0) });
    int nLocal3 = nArg3 - nArg1;
    int nLocal4 = nArg4 - nArg2;
    sub_00000001409DCC90(&nLocal3, &nLocal4);
    sub_00000001409DCD40(&nLocal3, &nLocal4);
    int nLocal5 = 1;
    for (; nLocal5 <= nArg5; ++nLocal5)
    {
        sub_00000001409E6E90(pArg6, (void*)&(const Temp_1409DCDE0_6&)Temp_1409DCDE0_6{ (int)(nLocal3 * nLocal5), (int)(nLocal4 * nLocal5) });
        sub_00000001409E6E90(pArg6, (void*)&(const Temp_1409DCDE0_8&)Temp_1409DCDE0_8{ (int)(-nLocal3 * nLocal5), (int)(-nLocal4 * nLocal5) });
    }
}
