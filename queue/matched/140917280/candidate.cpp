// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140917280;
struct Object_140917280
{
    unsigned char n00;                  // 0x00
};

int sub_00000001409170B0(void*, int);   // 0x00000001409170B0
void* sub_000000014091DC20(void*, void*);   // 0x000000014091DC20
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922BE0(void***, void**, void*);   // 0x0000000140922BE0
// iblis: differs the caller takes 8 bytes

// 0x0000000140917280
void* sub_0000000140917280(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001409170B0(pArg1, nArg2);
    if (nLocal1 < 0)
    {
        return 0;
    }
    int nLocal2 = nArg2;
    int nLocal3 = 0;
    return sub_0000000140922BE0((void***)pArg1, (void**)sub_000000014091DC20(sub_00000001409226C0(pArg1), &((Object_140917280*)((long long)nLocal1))->n00), &nLocal2);
}
