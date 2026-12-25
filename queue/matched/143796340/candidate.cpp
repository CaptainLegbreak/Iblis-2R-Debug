// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143796340;
struct Object_143796340
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};

void* sub_00000001403EE4D0(unsigned long long);   // 0x00000001403EE4D0

// 0x0000000143796340
void sub_0000000143796340(Object_143796340* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        pArg2 = (void*)1;
    }
    pArg1->n80 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        pArg2 = sub_00000001403EE4D0((unsigned long long)pArg2);
        ((long long*)pArg1)[nLocal1] = (long long)pArg2;
    }
}
