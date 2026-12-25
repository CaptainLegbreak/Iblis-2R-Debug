// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A9330;
struct Object_1419A9330
{
    char _unk0x00[0x110];
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
unsigned long long sub_00000001403B7930(char const*);   // 0x00000001403B7930
int sub_0000000140547660(void*);   // 0x0000000140547660
bool sub_0000000143704760(void*, int);   // 0x0000000143704760
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x00000001419A9330
bool sub_00000001419A9330(void* pArg1, void* pArg2)
{
    Object_1419A9330 tLocal1;
    if (!sub_0000000143704760(&tLocal1, sub_0000000140547660(&tLocal1)))
        return false;
    OpenArchiveFile(&tLocal1, &tLocal1, (void*)"Blizzard Entertainment");
    int nLocal2 = sub_0000000143797690(&tLocal1, 0);
    if (!sub_00000001437975D0(&tLocal1))
        return false;
    common_fsopen(pArg1, &tLocal1, pArg2);
    return sub_00000001403B7930((char const*)pArg1) == sub_00000001403B7930((char const*)(&tLocal1));
}
