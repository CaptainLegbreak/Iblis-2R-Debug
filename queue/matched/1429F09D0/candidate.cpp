// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F09D0;
struct Object_1429F09D0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void sub_00000001429C8C70(void*, int);   // 0x00000001429C8C70
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001429F09D0
void* sub_00000001429F09D0(Object_1429F09D0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001429C8C70(pLocal1, nArg2 + 31 >> 5);
    return memset(pArg1->p08, 0, (long long)pArg1->n00 << 2);
}
