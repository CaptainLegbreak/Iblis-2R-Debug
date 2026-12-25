// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D3CC0;
struct Object_1439D3CC0
{
    void* _unk0x00[8];
};

void sub_00000001439D3C20(void*, void*);   // 0x00000001439D3C20
void* sub_00000001439D3C90(void*);   // 0x00000001439D3C90
void sub_00000001439D46A0(void*, void*, void*);   // 0x00000001439D46A0

// 0x00000001439D3CC0
void* sub_00000001439D3CC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1439D3CC0 tLocal1;
    sub_00000001439D3C90(&tLocal1);
    sub_00000001439D46A0(&tLocal1, pArg1, pArg3);
    sub_00000001439D3C20(pArg2, &tLocal1);
    return pArg2;
}
