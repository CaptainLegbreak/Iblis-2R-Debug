// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141014A40;
struct Object_141014A40_1;
struct Object_141014A40_2;
struct Object_141014A40_2
{
    char _unk0x00[0x110];
};
struct Object_141014A40_1
{
    char _unk0x00[0x110];
};
struct Object_141014A40
{
    char _unk0x00[0x110];
};

int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
int sub_0000000140547660(void*);   // 0x0000000140547660
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_0000000140FFCD90(void*);   // 0x0000000140FFCD90
void* sub_00000001410177C0(void*, void*, void*);   // 0x00000001410177C0
void* sub_000000014102C6F0(void*);   // 0x000000014102C6F0
bool sub_0000000143704580(void*, int);   // 0x0000000143704580
// iblis: differs this caller does not show the class behind the pointer
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void* sub_0000000143AE2860(void*, void*, void*, void*);   // 0x0000000143AE2860

// 0x0000000141014A40
bool sub_0000000141014A40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141014A40 tLocal1;
    if (!sub_0000000143704580(&tLocal1, sub_0000000140547660(&tLocal1)))
        return false;
    Object_141014A40_1 tLocal2;
    PathJoin((char*)(&tLocal2), 260, (char const*)(&tLocal1), (char const*)"Diablo II\\framestats");
    if (!sub_00000001437975D0(&tLocal2))
        int nLocal3 = sub_0000000143797690(&tLocal2, 1);
    void* pLocal4;
    sub_00000001408A7800(&pLocal4);
    void* pLocal5 = sub_000000014102C6F0(&pLocal4);
    void* pLocal6 = sub_0000000140FFCD90(&pLocal5);
    Object_141014A40_2 tLocal7;
    sub_0000000143AE2860(&tLocal7, (void*)260, (void*)"%F-%H-%M-%S", pLocal6);
    void* pLocal8 = (void*)"win";
    sub_0000000140488590(pArg1, (void*)"%s/%s-%s-%s", &tLocal2, &tLocal7, pLocal8, pArg2);
    sub_00000001410177C0(pArg1, pArg1, pArg3);
    return true;
}
