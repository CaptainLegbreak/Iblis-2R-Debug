// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143428330;
struct Object_143428330_1;
struct Object_143428330
{
    int n00;                            // 0x00
};
struct Object_143428330_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

int sub_00000001434287F0(void*, int*, int*);   // 0x00000001434287F0
char sub_0000000143428ED0(int);   // 0x0000000143428ED0
void sub_0000000145348AC0(void*, int, int, void*, void*, char, int*);   // 0x0000000145348AC0

// 0x0000000143428330
void sub_0000000143428330(Object_143428330_1* pArg1, Object_143428330* pArg2)
{
    if (sub_0000000143428ED0(pArg2->n00))
    {
        sub_0000000145348AC0(pArg1->p10, pArg1->n08, 8, (void*)sub_00000001434287F0, 0, 0, (int*)pArg2);
    }
}
