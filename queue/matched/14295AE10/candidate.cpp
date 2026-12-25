// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295AE10;
struct Object_14295AE10
{
    void* _unk0x00[2];
};

int sub_000000014296E000(int, void*, void*, void*, int, int, void*, float, float, void*);   // 0x000000014296E000
// iblis: differs the caller passes 8 bytes
float sub_0000000142973740(void*, int);   // 0x0000000142973740
void sub_000000014298B040(void*, void*, int);   // 0x000000014298B040

// 0x000000014295AE10
int sub_000000014295AE10(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, float fArg6, float fArg7, void* pArg8, int nArg9)
{
    Object_14295AE10 tLocal1;
    sub_000000014298B040(&tLocal1, pArg2, nArg9);
    return sub_000000014296E000(0, pArg1, (void*)sub_0000000142973740, &tLocal1, nArg3, nArg4, pArg5, fArg6, fArg7, pArg8);
}
