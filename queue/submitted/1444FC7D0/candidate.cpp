// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FC7D0;
struct Object_1444FC7D0
{
    char _unk0x00[0x13];
};

extern int g_0000000148A40D20[];   // 0x0000000148A40D20
extern char g_000000014B8A1810[];   // 0x000000014B8A1810
// iblis: differs only its bytes are used here
int sub_00000001444FCC70(int, void*);   // 0x00000001444FCC70

// 0x00000001444FC7D0
void sub_00000001444FC7D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    int nLocal3 = 0;
    ((void (*)())((void*)(*(long long*)g_000000014B8A1810)))();
    nLocal1 = 1;
    if (((int*)pArg3)[0])
    {
        ((int*)((void*)((long long*)pArg1)[0]))[0] = sub_00000001444FCC70(0, &((Object_1444FC7D0*)pArg2)[0]);
        do
        {
            nLocal2 = sub_00000001444FCC70(nLocal1, &((Object_1444FC7D0*)pArg2)[0]);
            ((int*)((void*)((long long*)pArg1)[0]))[nLocal1] = nLocal2 + ((int*)g_0000000148A40D20)[(unsigned int)((unsigned char*)(&((Object_1444FC7D0*)pArg2)[0]))[1]];
            ((int*)((void*)((long long*)pArg1)[0]))[-nLocal1] = nLocal2 + ((int*)g_0000000148A40D20)[255 - ((unsigned char*)(&((Object_1444FC7D0*)pArg2)[0]))[1]];
            ++nLocal1;
        } while (nLocal1 <= 1023);
    }
    nLocal1 = 1;
    if (((int*)pArg3)[1])
    {
        ((int*)((void*)((long long*)pArg1)[1]))[0] = sub_00000001444FCC70(0, &((Object_1444FC7D0*)pArg2)[1]);
        do
        {
            nLocal3 = sub_00000001444FCC70(nLocal1, &((Object_1444FC7D0*)pArg2)[1]);
            ((int*)((void*)((long long*)pArg1)[1]))[nLocal1] = nLocal3 + ((int*)g_0000000148A40D20)[(unsigned int)((unsigned char*)(&((Object_1444FC7D0*)pArg2)[1]))[1]];
            ((int*)((void*)((long long*)pArg1)[1]))[-nLocal1] = nLocal3 + ((int*)g_0000000148A40D20)[255 - ((unsigned char*)(&((Object_1444FC7D0*)pArg2)[1]))[1]];
            ++nLocal1;
        } while (nLocal1 <= 1023);
    }
}
