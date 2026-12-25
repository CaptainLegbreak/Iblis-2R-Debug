// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149C760F8[];   // 0x0000000149C760F8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
extern "C" int fflush(void*);
extern "C" void* __acrt_iob_func(unsigned int);

// 0x0000000143BC5DD0
int sub_0000000143BC5DD0(int nArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014033DC20(pArg4);
    void* pLocal2 = (void*)((long long*)g_0000000149C760F8)[nArg1];
    void* pLocal3 = __acrt_iob_func(2);
    sub_0000000140905B70(pLocal3, (void*)"[libprotobuf %s %s:%d] %s\n", pLocal2, pArg2, nArg3, pLocal1);
    return fflush(__acrt_iob_func(2));
}
