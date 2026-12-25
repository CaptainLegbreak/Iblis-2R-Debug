// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FileBuf_14130DD40;
struct Object_14385A970;
struct Object_14385A970
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_00000001482CF978[];   // 0x00000001482CF978
void Library_140886AA0(void*);   // 0x0000000140886AA0
// iblis: differs a member of the C++ library whose name can't be written here
void sub_000000014385A850(FileBuf_14130DD40*);   // 0x000000014385A850

// 0x000000014385A970
void sub_000000014385A970(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_14385A970*)*(long long*)((char*)pArg1 + -168))->n04 - 168) = (long long)g_00000001482CF978;
    *(int*)((char*)pArg1 + (long long)((Object_14385A970*)*(long long*)((char*)pArg1 + -168))->n04 - 172) = (int)((long long)((Object_14385A970*)*(long long*)((char*)pArg1 + -168))->n04 - 168);
    sub_000000014385A850((FileBuf_14130DD40*)((char*)pArg1 - 160));
    Library_140886AA0((char*)pArg1 - 152);
}
