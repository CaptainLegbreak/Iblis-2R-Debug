// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A5490;
struct Object_1443A5490
{
    long long _unk0x00[2];
};

void sub_0000000144345A80(unsigned char*, unsigned char*, int, int, unsigned char*, int);   // 0x0000000144345A80
int sub_00000001443A69C0(unsigned char*, int, unsigned char*, int, int, int);   // 0x00000001443A69C0

// 0x00000001443A5490
int sub_00000001443A5490(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_1443A5490 tLocal1;
    sub_0000000144345A80((unsigned char*)(&tLocal1), (unsigned char*)pArg5, 4, 4, (unsigned char*)pArg3, nArg4);
    return sub_00000001443A69C0((unsigned char*)pArg1, nArg2, (unsigned char*)(&tLocal1), 4, 4, 4);
}
