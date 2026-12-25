// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900290;
struct Object_140900290_1;
struct Object_140900290_1
{
    char _unk0x00[0x110];
};
struct Object_140900290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x47];
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x103];
    int n1EC;                               // 0x1EC
};

extern char g_0000000145CB8988[];   // 0x0000000145CB8988
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
int sub_0000000140547660(void*);   // 0x0000000140547660
void sub_00000001408FFEC0(void*);   // 0x00000001408FFEC0
void* sub_0000000140901870(void*);   // 0x0000000140901870
void* sub_0000000140901920(void*);   // 0x0000000140901920
void* sub_0000000140901BD0(void*);   // 0x0000000140901BD0
bool sub_00000001419A9330(void*, void*);   // 0x00000001419A9330

// 0x0000000140900290
void* sub_0000000140900290(Object_140900290* pArg1)
{
    sub_0000000140901BD0(pArg1);
    pArg1->p00 = g_0000000145CB8988;
    sub_0000000140901920(&pArg1->n08);
    sub_0000000140901920(&pArg1->n50);
    sub_0000000140901870(&pArg1->n98);
    pArg1->pE0 = nullptr;
    pArg1->n1EC = 1;
    Object_140900290_1 tLocal1;
    if (sub_00000001419A9330(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal1)))
    {
        OpenArchiveFile(&pArg1->nE8, &tLocal1, (void*)"Diablo II/ignorelist");
        sub_00000001408FFEC0(pArg1);
    }
    else
        pArg1->n1EC = 0;
    return pArg1;
}
