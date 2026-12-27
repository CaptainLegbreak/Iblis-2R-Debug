// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x0000000143319880
void* sub_0000000143319880(void* pArg1, void* x, unsigned int n)
{
    void* p = Allocate(pArg1, n, 1);
    unsigned int i = 0;
    for (; i < n; ++i)
    {
        ((unsigned char*)p)[i] = ((unsigned char*)x)[i];
    }
    return p;
}
