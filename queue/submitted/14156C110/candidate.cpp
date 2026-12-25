// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14156C110;
struct Object_14157A780;
struct Object_14156C110
{
    char _unk0x00[0x110];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_000000014156FD30(void*, void*, void*);   // 0x000000014156FD30
int sub_000000014157A780(Object_14157A780*);   // 0x000000014157A780
void* sub_000000014157AF10(void*, void*);   // 0x000000014157AF10
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014156C110
void sub_000000014156C110(Object_14157A780* pArg1, void* pArg2)
{
    if (!sub_000000014157A780(pArg1))
        return;
    Object_14156C110 tLocal1;
    if (!sub_000000014156FD30(&tLocal1, pArg2, (void*)".csv"))
    {
        LogWrite((char const*)"Sound", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 0x7A4, (char const*)"Failed to get output filename.");
        return;
    }
    Buffer tLocal2;
    InlineString16(&tLocal2);
    sub_000000014033D8E0(&tLocal2, (void*)"path,filename,size (kb)");
    sub_000000014033D8E0(&tLocal2, (void*)"\n");
    sub_000000014157AF10(pArg1, &tLocal2);
    void* pLocal3;
    sub_00000001437905E0(&pLocal3);
    int nLocal4 = sub_0000000143791140(&pLocal3, &tLocal1, 0, 0);
    if (!sub_000000014033AD30(&nLocal4))
    {
        LogWrite((char const*)"ContentProfiling", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 0x7B2, (char const*)"Failed to open file '%s'", &tLocal1);
        sub_0000000143790650(&pLocal3);
        FreeBuffer(tLocal2);
        return;
    }
    int nLocal5 = (int)sub_0000000140363840(&tLocal2);
    void* pLocal6 = sub_000000014033DC20(&tLocal2);
    int nLocal7;
    int nLocal8 = bcWriteFile(&pLocal3, pLocal6, nLocal5, &nLocal7);
    if (!sub_000000014033AD30(&nLocal8))
        LogWrite((char const*)"ContentProfiling", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 0x7B9, (char const*)"Failed to write to file '%s'", &tLocal1);
    sub_0000000143790650(&pLocal3);
    FreeBuffer(tLocal2);
}
