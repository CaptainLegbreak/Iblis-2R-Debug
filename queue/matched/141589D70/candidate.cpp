// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141589D70)(void*, void*, int);
struct Object_141589D70;
struct Object_141589D70_1;
struct Object_141589D70_2;
struct Object_141589D70_2
{
    char _unk0x00[0x250];
    Fn_141589D70 p250;                      // 0x250
};
struct Object_141589D70_1
{
    void* _unk0x00[5];
};
struct Object_141589D70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60

// 0x0000000141589D70
void sub_0000000141589D70(int* pArg1, Object_141589D70* pArg2)
{
    if (sub_000000014156ED60(&pArg2->n10, nullptr))
        return;
    Object_141589D70_1 tLocal1;
    Object_141589D70_2** pLocal2 = (Object_141589D70_2**)sub_00000001415610E0(GetSoundEngine(&tLocal1));
    Fn_141589D70 pLocal3 = (*pLocal2)->p250;
    int nLocal4 = *pArg1;
    pLocal3(pLocal2, &pArg2->n10, nLocal4);
    sub_0000000141560B90(&tLocal1);
}
