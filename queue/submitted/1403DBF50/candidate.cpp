// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1403DBF50;
struct Object_1403DBF50_1;
struct Object_1403DBF50_1
{
    char _unk0x00[0x110];
};
struct Object_1403DBF50
{
    char _unk0x00[0x104];
};

extern void* g_0000000145BDAF18;   // 0x0000000145BDAF18
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
bool sub_00000001419A9530(void*, int);   // 0x00000001419A9530
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x00000001403DBF50
bool sub_00000001403DBF50(LootFilterString* pArg1)
{
    sub_00000001403965F0(pArg1);
    Object_1403DBF50 tLocal1 = {};
    if (!sub_00000001419A9530(&tLocal1, 260))
        return false;
    Object_1403DBF50_1 tLocal2;
    OpenArchiveFile(&tLocal2, &tLocal1, g_0000000145BDAF18);
    int nLocal3 = sub_0000000143797690(&tLocal1, 1);
    if (!sub_000000014033AD30(&nLocal3))
        return false;
    sub_0000000140387B90(pArg1, &tLocal2);
    return !sub_00000001403975D0(pArg1);
}
