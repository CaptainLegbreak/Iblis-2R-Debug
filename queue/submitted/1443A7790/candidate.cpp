// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A7820;
struct Object_1443A7820_1;

int sub_00000001443A7820(Object_1443A7820*, int, int, int, int, int, int, Object_1443A7820_1*, int(*)(void*,void*,void*), void*);   // 0x00000001443A7820
int sub_00000001443A7D60(void*);   // 0x00000001443A7D60

// 0x00000001443A7790
int sub_00000001443A7790(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg1)
    {
        sub_00000001443A7D60(pArg1);
        return sub_00000001443A7820((Object_1443A7820*)pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, 0, 0, 0);
    }
    return -2;
}
