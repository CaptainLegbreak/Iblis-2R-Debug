// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145301FA0;
struct Object_145301FA0_1;
struct Object_145301FA0
{
    void* p00;                          // 0x00
};
struct Object_145301FA0_1
{
    unsigned char n00;                  // 0x00
};


// 0x0000000145301FA0
void sub_0000000145301FA0(void* pArg1, void* pArg2, Object_145301FA0* pArg3)
{
    pArg3->p00 = (void*)(unsigned long long)(unsigned int)((unsigned char*)pArg2)[0];
    unsigned long long nLocal1 = 1;
    for (; nLocal1 < 8; ++nLocal1)
    {
        pArg3->p00 = (void*)((long long)pArg3->p00 << 8);
        pArg3->p00 = (void*)((long long)pArg3->p00 | (unsigned long long)(unsigned int)((Object_145301FA0_1*)((char*)pArg2 + nLocal1))->n00);
    }
}
