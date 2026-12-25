// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140928910;
struct Object_140928910_1;
struct Object_140928910_2;
struct Object_140928910_2
{
    char _unk0x00[0x310];
};
struct Object_140928910_1
{
    void* _unk0x00[1];
    Buffer* p08;                            // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140928910
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140426BE0(void*, void*);   // 0x0000000140426BE0
void* sub_0000000140924630(void*, unsigned char, void*);   // 0x0000000140924630
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void* sub_0000000143790600(void*, void*);   // 0x0000000143790600
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
bool bcIsFileOpen(void*);   // 0x00000001437913F0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140928910
void* sub_0000000140928910(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140928910 tLocal1;
    sub_0000000140426BE0(&tLocal1, pArg3);
    Buffer tLocal2;
    sub_0000000140924630(&tLocal2, nArg2, &tLocal1);
    Object_140928910_1 tLocal3;
    tLocal3.p08 = &tLocal2;
    tLocal3.n10 = sub_0000000143797690(sub_000000014033DC20(tLocal3.p08), 1);
    Object_140928910_2 tLocal4;
    sub_0000000140940CE0(&tLocal4, sub_000000014033DC20(tLocal3.p08), pArg3);
    sub_00000001437905E0(&tLocal3);
    tLocal3.n14 = sub_0000000143791140(&tLocal3, &tLocal4, 4, 0);
    if (!bcIsFileOpen(&tLocal3))
        LogWrite((char const*)"\"Failed to open binary file for writing (wrong path? read-only?): %s\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 642, (char const*)(&tLocal4));
    sub_0000000143790600(pArg1, &tLocal3);
    sub_0000000143790650(&tLocal3);
    FreeBuffer(tLocal2);
    return pArg1;
}
