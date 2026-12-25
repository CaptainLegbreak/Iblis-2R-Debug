// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_1406C0550;
struct Object_1406C0550_1;
struct Object_1406C0550_2;
struct Object_1406C0550_3;
struct Object_1406C0550_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1406C0550_2
{
    char _unk0x00[0x30];
};
struct Object_1406C0550_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1406C0550
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_00000001406761E0(void*);   // 0x00000001406761E0
float sub_0000000140678F30(void*);   // 0x0000000140678F30
void sub_00000001406794F0(void*);   // 0x00000001406794F0
void* sub_0000000140689A30(void*);   // 0x0000000140689A30
void* sub_000000014068AD20(void*);   // 0x000000014068AD20
void* sub_00000001406C24A0(void*, void*, void*);   // 0x00000001406C24A0
void sub_00000001406C26B0(void*, void*, unsigned char);   // 0x00000001406C26B0
void* sub_00000001406C2850(void*, void*);   // 0x00000001406C2850
void sub_00000001406C3070(void*, void*);   // 0x00000001406C3070
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0

// 0x00000001406C0550
void* sub_00000001406C0550(void* pArg1)
{
    Object_1406C0550 tLocal1;
    sub_00000001406761E0(&tLocal1);
    int nLocal2 = sub_0000000140ADF5A0();
    for (int nLocal3 = 1; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = nLocal3;
        Object_1406C0550_1* pLocal5 = (Object_1406C0550_1*)sub_0000000140421DC0(nLocal4, nullptr, 1);
        if (pLocal5 && strlen((const char*)(&pLocal5->n02)) > 0)
        {
            Buffer tLocal6;
            unsigned char nLocal7;
            sub_00000001403353E0(&tLocal6, (void const*)(&pLocal5->n02), (unsigned long long)sub_0000000140335370(&nLocal7));
            Object_1406C0550_2 tLocal8;
            sub_00000001406C3070(&tLocal1, sub_00000001406C24A0(&tLocal8, &tLocal6, &nLocal4));
            sub_0000000140678F30(&tLocal8);
            FreeBuffer(tLocal6);
        }
    }
    Object_1406C0550_3 tLocal9 = {};
    unsigned char nLocal10 = tLocal9.n00;
    unsigned char nLocal11 = nLocal10;
    void* pLocal12 = sub_000000014068AD20(&tLocal1);
    void* pLocal13 = sub_0000000140689A30(&tLocal1);
    sub_00000001406C26B0(pLocal13, pLocal12, nLocal11);
    sub_00000001406C2850(pArg1, &tLocal1);
    sub_00000001406794F0(&tLocal1);
    return pArg1;
}
