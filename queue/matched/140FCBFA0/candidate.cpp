// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FCBFA0;
struct Object_140FCBFA0_1;
struct Object_140FCBFA0
{
    int n00;                            // 0x00
};
struct Object_140FCBFA0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140FCBFA0* p08;              // 0x08
    void* p10;                          // 0x10
};


// 0x0000000140FCBFA0
void sub_0000000140FCBFA0(Object_140FCBFA0_1* pArg1, unsigned long long nArg2, unsigned long long nArg3, void* pArg4)
{
    pArg1->p08->n00 = 0;
    if ((unsigned long long)(long long)pArg1->n00 >= nArg2)
    {
        void* pLocal1 = (void*)(nArg2 + (unsigned long long)(unsigned int)(((unsigned char*)pArg1->p10)[nArg3] + 1) * (long long)pArg4);
        if ((void*)(long long)pArg1->n00 >= pLocal1)
        {
            pArg1->p08->n00 = *(int*)((char*)&pLocal1 + 0);
        }
    }
}
