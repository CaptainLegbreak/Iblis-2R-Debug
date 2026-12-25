// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B4560;
struct Object_1404B4560
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

extern int g_0000000149D5E224;   // 0x0000000149D5E224
int GameGetFrameCount();   // 0x00000001403690F0
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_00000001406C0070(int);   // 0x00000001406C0070

// 0x00000001404B4560
void sub_00000001404B4560(void* pArg1)
{
    if (sub_00000001404B2EF0(pArg1) != 1)
        return;
    Object_1404B4560* pLocal1 = (Object_1404B4560*)sub_00000001404B3060(pArg1);
    if (!pLocal1)
        return;
    if ((unsigned int)(GameGetFrameCount() - g_0000000149D5E224) < 4)
        return;
    int nLocal2 = sub_00000001406C0070(3) + 6;
    int nLocal3 = pLocal1->n78;
    sub_0000000140601530(nLocal3, pArg1, nLocal2, 0, 0);
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}
