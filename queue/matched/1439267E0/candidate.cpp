// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439267E0;
struct Object_1439267E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_000000014088C800(void*);   // 0x000000014088C800
void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0
void* Library_143834350(void*, void*);   // 0x0000000143834350
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143858150(void*, void*);   // 0x0000000143858150
void sub_0000000143925750(void*, void*, int);   // 0x0000000143925750
int sub_0000000143926A10(void*);   // 0x0000000143926A10

// 0x00000001439267E0
void sub_00000001439267E0(Object_1439267E0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000143926A10(&pArg1->n08);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        int nLocal3 = (int)(long long)sub_000000014088C800(sub_0000000143858150(&pArg1->n08, (void*)(long long)nLocal2));
        sub_00000001431EFEF0(pArg2, nLocal3);
        sub_0000000143925750(pArg2, Library_143834350(sub_0000000143858150(&pArg1->n08, (void*)(long long)nLocal2), 0), nLocal3);
    }
}
