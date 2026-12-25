// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14322DF90)(int);
struct Object_14322DF90;
struct Object_14322DF90_1;
struct Object_14322DF90_1
{
    char _unk0x00[0x28];
    Fn_14322DF90 p28;                       // 0x28
};
struct Object_14322DF90
{
    char _unk0x00[0x10E0];
    Object_14322DF90_1* p10E0;              // 0x10E0
};

int sub_000000014322DF40(void*, unsigned int);   // 0x000000014322DF40
// iblis: differs its result is read at the size this caller uses

// 0x000000014322DF90
int sub_000000014322DF90(Object_14322DF90* pArg1, unsigned int nArg2)
{
    if (nArg2 == 0xFFFF)
        return 0;
    if (nArg2 > 390)
        return sub_000000014322DF40(pArg1, nArg2 - 391);
    if (!pArg1->p10E0)
        return 0;
    return pArg1->p10E0->p28(nArg2);
}
