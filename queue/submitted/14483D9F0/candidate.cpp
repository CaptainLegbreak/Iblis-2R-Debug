// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483EE90_1;
struct Object_14483D9F0;
struct Object_14483D9F0_1;
struct Object_14483D9F0_2;
struct Object_14483D9F0_3;
struct Object_14483D9F0
{
    void* _unk0x00[3];
};
struct Object_14483D9F0_1
{
    long long _unk0x00[5];
};
struct Object_14483D9F0_2
{
    void* _unk0x00[3];
};
struct Object_14483D9F0_3
{
    long long _unk0x00[5];
};

extern char g_0000000148FC2379[];   // 0x0000000148FC2379
void sub_0000000144830730(void*, int);   // 0x0000000144830730
void sub_000000014483EE90(Object_14483EE90_1*, void*);   // 0x000000014483EE90
void sub_000000014483F2B0(void*, void*);   // 0x000000014483F2B0
void sub_0000000144845020(void*, void*);   // 0x0000000144845020
void sub_0000000144845130(void*, void*);   // 0x0000000144845130
void* sub_000000014484CC60(void*, void*, void*, void*);   // 0x000000014484CC60
void* sub_000000014484CCF0(void*, void*, void*, void*);   // 0x000000014484CCF0
void sub_0000000144854820(void*);   // 0x0000000144854820
void sub_0000000144854850(void*);   // 0x0000000144854850
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CEC7B0(int);   // 0x0000000144CEC7B0
void sub_0000000144CEC7D0(int, void*, void*);   // 0x0000000144CEC7D0
void sub_0000000144CEC950(int, void*, void*);   // 0x0000000144CEC950

// 0x000000014483D9F0
void sub_000000014483D9F0(void* pArg1, int nArg2)
{
    sub_0000000144830730(pArg1, nArg2);
    sub_0000000144CEC7B0(nArg2);
    Object_14483D9F0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_000000014483EE90;
    Object_14483D9F0_1 tLocal5;
    sub_0000000144845130(&tLocal5, sub_000000014484CCF0(pLocal1, &pLocal4, &pLocal3, g_0000000148FC2379));
    sub_0000000144CEC7D0(sub_0000000144A13080(pArg1), &tLocal5, 0);
    sub_0000000144854850(&tLocal5);
    Object_14483D9F0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_000000014483F2B0;
    Object_14483D9F0_3 tLocal10;
    sub_0000000144845020(&tLocal10, sub_000000014484CC60(pLocal6, &pLocal9, &pLocal8, g_0000000148FC2379));
    sub_0000000144CEC950(sub_0000000144A13080(pArg1), &tLocal10, 0);
    sub_0000000144854820(&tLocal10);
}
