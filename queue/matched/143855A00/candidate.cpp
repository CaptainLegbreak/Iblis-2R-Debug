// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143855A00;
struct Object_143855A00
{
    void* p00;                          // 0x00
    char _unk0x08[0x60];
    void* p68;                          // 0x68
    char _unk0x70[0x100];
    void* p170;                         // 0x170
};

struct sub_000000014B0E6180_Static
{
    ~sub_000000014B0E6180_Static();   // 0x0000000143858CD0
    void* _unk0x00[1];
};
extern char g_00000001482CEB48[];   // 0x00000001482CEB48
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000143855A00
void sub_0000000143855A00(Object_143855A00* pArg1)
{
    pArg1->p00 = g_00000001482CEB48;
    void* pLocal1 = pArg1->p68;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->p170;
    sub_00000001437D56D0(pLocal2);
    ((sub_000000014B0E6180_Static*)pArg1)->sub_000000014B0E6180_Static::~sub_000000014B0E6180_Static();
}
