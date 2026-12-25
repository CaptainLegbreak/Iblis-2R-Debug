// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B15C00;
struct Object_140B15C00_1;
struct Object_140B15C00_2;
struct Object_140B15C00_3;
struct Object_140B15C00_3
{
    char _unk0x00[0x18];
};
struct Object_140B15C00_2
{
    char _unk0x00[0x10];
};
struct Object_140B15C00_1
{
    char _unk0x00[0x18];
};
struct Object_140B15C00
{
    char _unk0x00[0x90];
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void* sub_0000000140B14530(void*, int, int);   // 0x0000000140B14530
bool sub_0000000140B172E0(void*, void*);   // 0x0000000140B172E0
int sub_0000000140B174B0(void*);   // 0x0000000140B174B0
void* sub_0000000140B182D0(void*, void*);   // 0x0000000140B182D0
void* sub_0000000140B18340(void*, void*, void*);   // 0x0000000140B18340

// 0x0000000140B15C00
bool sub_0000000140B15C00(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B15C00 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
    void* pLocal2 = pArg1;
    Object_140B15C00_1 tLocal3;
    Object_140B15C00_2 tLocal4;
    void* pLocal5 = sub_0000000140B18340(pLocal2, &tLocal3, sub_0000000140B14530(&tLocal4, sub_0000000140B174B0(&tLocal1), nArg3));
    void* pLocal6 = pArg1;
    Object_140B15C00_3 tLocal7;
    void* pLocal8 = sub_0000000140B182D0(pLocal6, &tLocal7);
    return sub_0000000140B172E0(pLocal5, pLocal8);
}
