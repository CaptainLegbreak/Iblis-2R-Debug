// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BCBB20;
struct Object_140BCBB20_1;
struct Object_140BCBB20_2;
struct Object_140BCBB20_2
{
    char _unk0x00[0x800];
};
struct Object_140BCBB20_1
{
    char _unk0x00[0x10];
};
struct Object_140BCBB20
{
    char _unk0x00[0x800];
};

extern char g_0000000145D0D7BF[];   // 0x0000000145D0D7BF
extern char g_0000000145D0D803[];   // 0x0000000145D0D803
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void sub_0000000140BCBCC0(void*, void*, void*, void*, int);   // 0x0000000140BCBCC0
void sub_0000000141962730();   // 0x0000000141962730
int sub_0000000141962750(void*);   // 0x0000000141962750
void sub_0000000141962B80(void*, void*, void*, int, int, int, int);   // 0x0000000141962B80
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
int sub_0000000141963120(void*, int, int);   // 0x0000000141963120

// 0x0000000140BCBB20
int sub_0000000140BCBB20(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140BCBB20 tLocal1;
    sub_0000000140BCBCC0(pArg1, pArg2, pArg3, &tLocal1, 0x800);
    LOGMANAGER_LogWritePrefixedLine((char const*)"TEMP", (char const*)g_0000000145D0D7BF);
    sub_0000000141962730();
    int nLocal2 = 0;
    int nLocal3 = 0;
    nLocal2 = sub_0000000141962750((void*)"TEMP");
    LOGMANAGER_LogWritePrefixedLine((char const*)"TEMP", (char const*)"%s", &tLocal1);
    if (nArg4 != 0)
    {
        Object_140BCBB20_1 tLocal4;
        sub_0000000140BC1730(&tLocal4);
        Object_140BCBB20_2 tLocal5;
        int nLocal6 = sub_0000000140A4B2F0(pArg2, &tLocal5, (void*)0x800, 1, 1, 0, &tLocal4);
        sub_0000000141962B80((void*)"TEMP", g_0000000145D0D803, &tLocal5, nLocal6, 1, 0, 1);
    }
    sub_0000000141962730();
    nLocal3 = sub_0000000141962750((void*)"TEMP");
    if (nLocal3 != 0 && nLocal2 < nLocal3)
        return sub_0000000141963120((void*)"TEMP", nLocal2, nLocal3);
    return 0;
}
