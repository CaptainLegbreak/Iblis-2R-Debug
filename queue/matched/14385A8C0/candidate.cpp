// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FileBuf_14130DD40;
struct Object_14385A8C0;
struct Object_14385A8C0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_00000001482CF950[];   // 0x00000001482CF950
void Library_140886A40(void*);   // 0x0000000140886A40
// iblis: differs a member of the C++ library whose name can't be written here
void sub_000000014385A850(FileBuf_14130DD40*);   // 0x000000014385A850

// 0x000000014385A8C0
void sub_000000014385A8C0(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_14385A8C0*)*(long long*)((char*)pArg1 + -176))->n04 - 176) = (long long)g_00000001482CF950;
    *(int*)((char*)pArg1 + (long long)((Object_14385A8C0*)*(long long*)((char*)pArg1 + -176))->n04 - 180) = (int)((long long)((Object_14385A8C0*)*(long long*)((char*)pArg1 + -176))->n04 - 176);
    sub_000000014385A850((FileBuf_14130DD40*)((char*)pArg1 - 160));
    Library_140886A40((char*)pArg1 - 152);
}
