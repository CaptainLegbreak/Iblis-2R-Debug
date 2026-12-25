// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369C5C0;
struct Object_14369C5C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};

void sub_000000014367E850(void*);   // 0x000000014367E850
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
void sub_000000014369EF00(int, void*);   // 0x000000014369EF00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014369C5C0
int sub_000000014369C5C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14369C5C0 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 0;
    int nLocal2 = sub_000000014369DA40(&tLocal1, (void*)sub_000000014369EF00, pArg2, pArg3);
    if (nLocal2 == -1 || tLocal1.n08)
    {
        sub_000000014367E850(tLocal1.p00);
        return 1;
    }
    return 0;
}
