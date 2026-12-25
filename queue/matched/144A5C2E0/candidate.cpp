// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A5C2E0;
struct Object_144A5C2E0_1;
struct Object_144A5C2E0_2;
struct Object_144A5C2E0
{
    void* _unk0x00[3];
};
struct Object_144A5C2E0_1
{
    void* _unk0x00[4];
};
struct Object_144A5C2E0_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

bool sub_0000000144A5ADF0(void*, void*);   // 0x0000000144A5ADF0
void* sub_0000000144A5B340(void*);   // 0x0000000144A5B340
void* sub_0000000144A5E590(void*, void*);   // 0x0000000144A5E590
void* sub_0000000144A5EE60(void*, void*, void*);   // 0x0000000144A5EE60

// 0x0000000144A5C2E0
void* sub_0000000144A5C2E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A5C2E0 tLocal2;
    sub_0000000144A5EE60(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A5C2E0_1 tLocal4;
    return sub_0000000144A5ADF0(&tLocal2, sub_0000000144A5E590(pLocal3, &tLocal4)) ? ((Object_144A5C2E0_2*)sub_0000000144A5B340(&tLocal2))->p40 : 0;
}
