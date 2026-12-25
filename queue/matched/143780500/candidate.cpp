// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780500;
struct Object_143780500
{
    long long _unk0x00[2];
};

void sub_000000014377F6E0(unsigned char*, long long);   // 0x000000014377F6E0
int sub_000000014377FDA0(void*, void*, void*, void*);   // 0x000000014377FDA0

// 0x0000000143780500
int sub_0000000143780500(void* pArg1, void* pArg2, long long nArg3)
{
    if (pArg2 > (void*)16)
    {
        sub_000000014377F6E0((unsigned char*)pArg1, nArg3);
        ((unsigned char*)pArg1)[16] = 0;
        return 16;
    }
    Object_143780500 tLocal1;
    sub_000000014377F6E0((unsigned char*)(&tLocal1), nArg3);
    return sub_000000014377FDA0(pArg1, pArg2, &tLocal1, (void*)16);
}
