// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x0000000143319910
void* sub_0000000143319910(void* pArg1, void* x, unsigned int n)
{
    void* p = Allocate(pArg1, (int)((unsigned long long)n << 2), 4);
    unsigned int i = 0;
    for (; i < n; ++i)
    {
        ((int*)p)[i] = ((int*)x)[i];
    }
    return p;
}
