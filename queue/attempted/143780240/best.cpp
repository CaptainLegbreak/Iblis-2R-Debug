// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780240;
struct Object_143780240
{
    char _unk0x00[8];
};

void sub_000000014377F020(unsigned char*, int);   // 0x000000014377F020
int sub_000000014377FDA0(void*, void*, void*, void*);   // 0x000000014377FDA0

// 0x0000000143780240
int sub_0000000143780240(void* pArg1, void* pArg2, int nArg3)
{
    if (pArg2 > (void*)8)
    {
        sub_000000014377F020((unsigned char*)pArg1, nArg3);
        ((unsigned char*)pArg1)[8] = 0;
        return 8;
    }
    Object_143780240 tLocal1;
    sub_000000014377F020((unsigned char*)(&tLocal1), nArg3);
    return sub_000000014377FDA0(pArg1, pArg2, &tLocal1, (void*)8);
}
