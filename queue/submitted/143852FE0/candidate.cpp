// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143852FE0;
struct Object_143852FE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000143930140(void*, int, int, int, unsigned char);   // 0x0000000143930140

// 0x0000000143852FE0
void sub_0000000143852FE0(Object_143852FE0* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    sub_0000000143930140(pArg1->p08, nArg2, nArg3, nArg4, nArg5);
}
