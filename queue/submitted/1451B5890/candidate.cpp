// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451B5890;
struct Object_1451B5890
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_00000001493999A8[];   // 0x00000001493999A8
void Library_140886A40(void*);   // 0x0000000140886A40
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000140886C00(void*);   // 0x0000000140886C00

// 0x00000001451B5890
void sub_00000001451B5890(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1451B5890*)*(long long*)((char*)pArg1 + -144))->n04 - 144) = (long long)g_00000001493999A8;
    *(int*)((char*)pArg1 + (long long)((Object_1451B5890*)*(long long*)((char*)pArg1 + -144))->n04 - 148) = (int)((long long)((Object_1451B5890*)*(long long*)((char*)pArg1 + -144))->n04 - 144);
    sub_0000000140886C00((char*)pArg1 - 128);
    Library_140886A40((char*)pArg1 - 120);
}
