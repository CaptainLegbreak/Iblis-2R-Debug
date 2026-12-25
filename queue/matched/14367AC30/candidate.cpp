// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367AC30;
struct Object_14367AC30
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
};

void sub_000000014367ABF0(void*);   // 0x000000014367ABF0

// 0x000000014367AC30
void sub_000000014367AC30(Object_14367AC30* pArg1)
{
    if (pArg1)
    {
        unsigned int nLocal1 = 0;
        for (; nLocal1 < 256; ++nLocal1)
        {
            sub_000000014367ABF0((void*)((long long*)pArg1)[nLocal1]);
            ((long long*)pArg1)[nLocal1] = 0;
        }
        pArg1->n808 = 0;
    }
}
