// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361AAC0;
struct Object_14361AAC0_1;
struct Object_14361AAC0_2;
struct Object_14361AAC0_2
{
    char _unk0x00[0x100];
};
struct Object_14361AAC0_1
{
    char _unk0x00[0x310];
};
struct Object_14361AAC0
{
    char _unk0x00[0x310];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
int sub_0000000142F387F0(void*);   // 0x0000000142F387F0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void* sub_000000014361EB10(void*, int*);   // 0x000000014361EB10
bool bcIsRootPath(void*);   // 0x000000014378E300
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014361AAC0
bool sub_000000014361AAC0(void* pArg1, void* pArg2)
{
    Object_14361AAC0 tLocal1;
    if (bcIsRootPath(pArg1))
        sub_00000001419B0520(&tLocal1, pArg1);
    else
    {
        Object_14361AAC0_1 tLocal2;
        int nLocal3 = sub_0000000142F387F0(&tLocal2);
        if (!sub_000000014033AD30(&nLocal3))
        {
            Object_14361AAC0_2 tLocal4;
            sub_000000014361EB10(&tLocal4, &nLocal3);
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 249, (char const*)"Failed to get current directory. Error (%u): %s", nLocal3, &tLocal4);
            return false;
        }
        sub_0000000140940CE0(&tLocal1, &tLocal2, pArg1);
    }
    sub_00000001435428C0(pArg2, &tLocal1);
    return true;
}
