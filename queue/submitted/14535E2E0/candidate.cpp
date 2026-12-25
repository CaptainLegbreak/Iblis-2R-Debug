// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535E350;
struct Object_14535E2E0;
struct Object_14535E2E0_1;
struct Object_14535E2E0
{
    long long _unk0x00[5];
};
struct Object_14535E2E0_1
{
    void* p00;                          // 0x00
};

int sub_000000014535E350(Object_14535E350*, void*);   // 0x000000014535E350
void sub_000000014535F6F0(void*, void*);   // 0x000000014535F6F0
void* sub_0000000145360020(void*, void*);   // 0x0000000145360020
void sub_00000001453604C0(void*);   // 0x00000001453604C0

// 0x000000014535E2E0
int sub_000000014535E2E0(void* pArg1)
{
    void* pLocal2;
    Object_14535E2E0 tLocal1;
    sub_000000014535F6F0(&tLocal1, ((Object_14535E2E0_1*)sub_0000000145360020(&pLocal2, pArg1))->p00);
    int nLocal3 = sub_000000014535E350((Object_14535E350*)pArg1, &tLocal1);
    sub_00000001453604C0(&tLocal1);
    return nLocal3;
}
