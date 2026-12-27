// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14359C690;
struct Object_14359C690_1;
struct Object_14359C690
{
    void* p00;                          // 0x00
};
struct Object_14359C690_1
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void* sub_000000014359FF90(long long*, long long*, long long*);   // 0x000000014359FF90

extern char g_0000000148223BA0[];   // 0x0000000148223BA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014359C690
int sub_000000014359C690(void* pArg1, int nArg2, void* pArg3)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg1);
    }
    Object_14359C690_1* pLocal1 = (Object_14359C690_1*)pArg3;
    long long nLocal2 = 0xF4240;
    void* pLocal3 = sub_00000001403622E0((void*)(long long)nArg2);
    long long nLocal4 = (long long)pLocal3;
    void* pLocal5 = ((Object_14359C690*)sub_000000014359FF90(&nLocal4, &nLocal2, (long long*)g_0000000148223BA0))->p00;
    pLocal1->pB0 = pLocal5;
    return 0;
}
