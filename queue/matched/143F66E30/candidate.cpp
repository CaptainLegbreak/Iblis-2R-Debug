// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F66E30;
struct Object_143F66E30_1;
struct Object_143F66E30
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                 // 0xCA0
};
struct Object_143F66E30_1
{
    void* p00;                          // 0x00
};

int sub_000000014069E540(void*);   // 0x000000014069E540
struct Class_143F66E30_143F68E40
{
    void* sub_0000000143F68E40(void*);   // 0x0000000143F68E40
};
void* sub_0000000143F6A7B0(void*);   // 0x0000000143F6A7B0

// 0x0000000143F66E30
void* sub_0000000143F66E30(Object_143F66E30* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal2 = nArg2 + (nArg3 ? 1 : -1);
    if (nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_0000000143F6A7B0(&pArg1->nCA0))
    {
        void* pLocal1 = ((Object_143F66E30_1*)((Class_143F66E30_143F68E40*)(&pArg1->nCA0))->sub_0000000143F68E40((void*)(long long)nLocal2))->p00;
        if (sub_000000014069E540(pLocal1) == sub_000000014069E540(((Object_143F66E30_1*)((Class_143F66E30_143F68E40*)(&pArg1->nCA0))->sub_0000000143F68E40((void*)(long long)nArg2))->p00))
        {
            return pLocal1;
        }
    }
    return 0;
}
