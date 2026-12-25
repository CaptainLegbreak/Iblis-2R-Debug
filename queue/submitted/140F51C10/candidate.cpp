// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F51C10;
struct Object_140F51C10_1;
struct Object_140F51C10_2;
struct Object_140F51C10_2
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
};
struct Object_140F51C10_1
{
    void* _unk0x00[2];
};
struct Object_140F51C10
{
    char _unk0x00[0x18];
};

extern char g_000000014A890FF0[];   // 0x000000014A890FF0
extern char g_000000014A891018[];   // 0x000000014A891018
void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_0000000140787B80(void*);   // 0x0000000140787B80
void sub_0000000140F574B0(void*, void*);   // 0x0000000140F574B0
void* sub_0000000140F66EC0(void*, void*);   // 0x0000000140F66EC0
void* sub_0000000140F66FC0(void*);   // 0x0000000140F66FC0

// 0x0000000140F51C10
void* sub_0000000140F51C10(void* pArg1, int nArg2)
{
    Object_140F51C10 tLocal1;
    sub_0000000140F66FC0(&tLocal1);
    void* pLocal2 = nArg2 == 1 ? g_000000014A891018 : g_000000014A890FF0;
    Object_140F51C10_1 tLocal3;
    sub_0000000140600FA0(&tLocal3, pLocal2);
    if (sub_00000001404B6780(&tLocal3))
    {
        Object_140F51C10_2 tLocal4;
        tLocal4.n00 = nArg2;
        tLocal4.p08 = *(void**)sub_00000001404B67A0(&tLocal3);
        sub_0000000140F574B0(&tLocal1, &tLocal4);
    }
    sub_0000000140F66EC0(pArg1, &tLocal1);
    sub_00000001404B6510(&tLocal3);
    sub_0000000140787B80(&tLocal1);
    return pArg1;
}
