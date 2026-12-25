// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140348BD0;
struct Object_140348BD0
{
    char _unk0x00[0x40];
};

int sub_0000000140352920(void*, void*, ...);   // 0x0000000140352920
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
int sub_0000000140367FD0(int, void*);   // 0x0000000140367FD0
int sub_00000001403688D0(void*);   // 0x00000001403688D0
int sub_0000000143705DD0(void*, void*);   // 0x0000000143705DD0
// iblis: differs the result is used here

// 0x0000000140348BD0
int sub_0000000140348BD0(void* pArg1)
{
    if (!sub_00000001403688D0(pArg1))
        return 0;
    int nLocal1 = sub_0000000140367E00();
    char* pLocal2 = (char*)sub_0000000140367FA0(nLocal1);
    if (!pLocal2[0])
    {
        int nLocal3 = 60;
        Object_140348BD0 tLocal4;
        if (!sub_0000000143705DD0(&tLocal4, &nLocal3))
            sub_0000000140352920(&tLocal4, (void*)"%s", "noname");
        sub_0000000140367FD0(nLocal1, &tLocal4);
    }
    return 1;
}
