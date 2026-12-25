// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143849480;
struct Object_143849480
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_00000001482CD848[];   // 0x00000001482CD848
void Library_140886AA0(void*);   // 0x0000000140886AA0
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000140886C00(void*);   // 0x0000000140886C00

// 0x0000000143849480
void sub_0000000143849480(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_143849480*)*(long long*)((char*)pArg1 + -136))->n04 - 136) = (long long)g_00000001482CD848;
    *(int*)((char*)pArg1 + (long long)((Object_143849480*)*(long long*)((char*)pArg1 + -136))->n04 - 140) = (int)((long long)((Object_143849480*)*(long long*)((char*)pArg1 + -136))->n04 - 136);
    sub_0000000140886C00((char*)pArg1 - 128);
    Library_140886AA0((char*)pArg1 - 120);
}
