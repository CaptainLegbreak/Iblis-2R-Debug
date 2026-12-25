// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141561370;
struct Object_141561370
{
    void* p00;                          // 0x00
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0

// 0x0000000141561370
void sub_0000000141561370(void* pArg1, void* pArg2, unsigned long long nArg3, int nArg4, Object_141561370* pArg5)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg2);
    }
    if (!nArg4)
    {
        pArg5->p00 = (char*)pArg5->p00 + nArg3;
    }
}
