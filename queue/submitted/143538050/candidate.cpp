// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143538050;
struct Object_143538050
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};

extern char g_0000000148212168[];   // 0x0000000148212168
void sub_0000000142A21CD0(void*);   // 0x0000000142A21CD0
void sub_000000014357DC70(void*);   // 0x000000014357DC70

// 0x0000000143538050
void sub_0000000143538050(Object_143538050* pArg1)
{
    pArg1->p00 = g_0000000148212168;
    if (pArg1->p20)
    {
        sub_000000014357DC70(pArg1->p20);
    }
    sub_0000000142A21CD0(pArg1);
}
