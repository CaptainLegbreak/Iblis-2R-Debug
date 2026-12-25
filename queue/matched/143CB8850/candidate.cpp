// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CB8850;
struct Object_143CB8850_1;
struct Object_143CB8850
{
    void* p00;                          // 0x00
};
struct Object_143CB8850_1
{
    void* p00;                          // 0x00
};

void sub_0000000143CB88D0(void*);   // 0x0000000143CB88D0

// 0x0000000143CB8850
void* sub_0000000143CB8850(Object_143CB8850* pArg1, Object_143CB8850_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    if (false)
    {
        void* pLocal1 = 0;
        sub_0000000143CB88D0(&pLocal1);
    }
    return pArg1;
}
