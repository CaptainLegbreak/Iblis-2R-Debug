// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA6480;
struct Object_143B93A80;
struct Object_143B93A80_1;
struct Object_143B93A80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0xFD8];
};
struct Object_143B93A80_1
{
    int n00;                            // 0x00
};

extern "C" void free(void*);
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
int sub_0000000143BA6480(Object_143BA6480*, void*, int, int, int);   // 0x0000000143BA6480

// 0x0000000143B93A80
void* sub_0000000143B93A80(void* pArg1, int nArg2, int nArg3, Object_143B93A80_1* pArg4, int nArg5)
{
    void* pLocal2 = sub_0000000143B98950((void*)(long long)nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    Object_143B93A80 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.p08 = &((char*)pArg1)[nArg2];
    if (sub_0000000143BA6480((Object_143BA6480*)(&tLocal1), pLocal2, nArg3, 1, nArg5))
    {
        if (pArg4)
        {
            pArg4->n00 = (int)(long long)((char*)tLocal1.p18 - (char*)tLocal1.p20);
        }
        return tLocal1.p20;
    }
    else
    {
        free(tLocal1.p20);
        return 0;
    }
}
