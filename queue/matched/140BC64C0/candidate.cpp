// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC64C0;
struct Object_140BC64C0_1;
struct Object_140BC64C0_2;
struct Object_140BC64C0_2
{
    char _unk0x00[0x120];
};
struct Object_140BC64C0_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC64C0
{
    char _unk0x00[0xA0];
};

extern char g_0000000145D0CBDF[];   // 0x0000000145D0CBDF
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140BC6390(void*, void*);   // 0x0000000140BC6390
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(void*, void*, void*, int);   // 0x0000000140BC71D0

// 0x0000000140BC64C0
void sub_0000000140BC64C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    Object_140BC64C0 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC64C0_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (nArg5 == 0)
    {
        DestroyRepeated(&tLocal2);
        DestroyRepeated(&tLocal1);
        return;
    }
    if (nArg8)
    {
        nArg5 >>= 8;
        nArg7 >>= 8;
    }
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    Object_140BC64C0_2 tLocal3;
    sub_00000001403FBB10(&tLocal3);
    int nLocal4;
    if (nArg4 != 0)
        nLocal4 = 100 / nArg4;
    else
        nLocal4 = 0;
    void* pLocal5 = sub_000000014033DC20(&tLocal2);
    void* pLocal6 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal3, (void*)"CRUSH: %s -> %s dmg=%d (%d%%)", pLocal6, pLocal5, nArg7, nLocal4);
    int nLocal7 = 100 - nArg6;
    void* pLocal8 = nLocal7 > 100 ? (void*)"(vuln)" : nLocal7 < 100 ? (void*)"(resist)" : g_0000000145D0CBDF;
    unsigned char nLocal9 = !bcIsStrNullOrEmpty((char*)pLocal8) ? true : false;
    if (nLocal9)
    {
        sub_000000014033DA40(&tLocal3, (void*)"[base=%d", nArg5);
        sub_000000014033DA40(&tLocal3, (void*)" %d%% %s", nLocal7, pLocal8);
        sub_000000014033DA40(&tLocal3, (void*)" = %d]", nArg7);
    }
    sub_0000000140BC71D0(pArg1, pArg2, sub_000000014033DC20(&tLocal3), 0);
    sub_0000000140BC6390(pArg1, pArg3);
    sub_0000000140386330(&tLocal3);
    DestroyRepeated(&tLocal2);
    DestroyRepeated(&tLocal1);
}
