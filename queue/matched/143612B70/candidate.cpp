// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143612B70;
struct Object_143612B70_1;
struct Object_143612B70_2;
struct Object_143612B70_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143612B70_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143612B70
{
    char _unk0x00[0x290];
    void* p290;                             // 0x290
    char _unk0x298[0x10];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                     // 0x2B0
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void sub_0000000143637CE0(void*, void*, void*, void*, int, void*, unsigned char, void*, void*);   // 0x0000000143637CE0
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437914B0(void*, void*);   // 0x00000001437914B0

// 0x0000000143612B70
int sub_0000000143612B70(Object_143612B70* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n2A8)
        return 5;
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n2B0;
    void* pLocal3;
    sub_0000000143637CE0(pLocal2, &pLocal3, pArg2, pArg1->p290, 1, &nLocal1, 0, nullptr, nullptr);
    if (!sub_0000000143602150(&pLocal3))
    {
        int nLocal4 = 8;
        sub_0000000143601FC0(&pLocal3);
        return nLocal4;
    }
    void* pLocal5 = bcGetFileSize(&((Object_143612B70_1*)sub_000000014360CF40(&pLocal3))->n30);
    if (pArg3 == pLocal5)
    {
        int nLocal6 = 0;
        sub_0000000143601FC0(&pLocal3);
        return nLocal6;
    }
    int nLocal7 = sub_00000001437914B0(&((Object_143612B70_2*)sub_000000014360CF40(&pLocal3))->n30, pArg3);
    int nLocal8 = sub_000000014033AD30(&nLocal7) ? 0 : 8;
    sub_0000000143601FC0(&pLocal3);
    return nLocal8;
}
