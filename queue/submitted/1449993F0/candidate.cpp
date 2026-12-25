// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449993F0;
struct Object_1449993F0_1;
struct Object_1449993F0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1449993F0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000144835990(void*);   // 0x0000000144835990
void sub_000000014495A840(void*, void*, void*);   // 0x000000014495A840
void* sub_00000001449BD950(void*);   // 0x00000001449BD950

// 0x00000001449993F0
void* sub_00000001449993F0(Object_1449993F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144835990(pArg4);
    void* pLocal2 = sub_0000000143D3A4E0(pArg3);
    sub_000000014495A840(pArg1, pLocal2, pLocal1);
    pArg1->p48 = ((Object_1449993F0_1*)sub_00000001449BD950(pArg2))->p00;
    return pArg1;
}
