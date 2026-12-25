// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141962A70;
struct Object_141962A70
{
    char _unk0x00[0x110];
};

int sub_0000000140547660(void*);   // 0x0000000140547660
bool sub_0000000143704580(void*, int);   // 0x0000000143704580
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x0000000141962A70
void sub_0000000141962A70(unsigned char* pArg1, void* pArg2)
{
    pArg1[0] = 0;
    Object_141962A70 tLocal1;
    if (!sub_0000000143704580(&tLocal1, sub_0000000140547660(&tLocal1)))
        return;
    PathJoin((char*)pArg1, (unsigned long long)pArg2, (char const*)(&tLocal1), (char const*)"Diablo II\\GameLogs");
    int nLocal2 = sub_0000000143797690(pArg1, 1);
}
