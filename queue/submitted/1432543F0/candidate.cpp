// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14325A5D0;
struct Object_14325A910;
struct T1_HintsRec_;
struct Object_1432543F0;
struct Object_1432543F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

void sub_000000014098E3E0(void*, void*, void*, int);   // 0x0000000143254510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140990260(void*, int, void*);   // 0x000000014325A3E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014325A5D0(Object_14325A5D0*, int);   // 0x000000014325A5D0
int sub_000000014325A910(Object_14325A910*, int);   // 0x000000014325A910
void sub_00000001409905A0(T1_HintsRec_*);   // 0x000000014325A9C0
void sub_000000014325A3E0(void*, int, void*);   // 0x000000014325A9F0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001432543F0
void sub_00000001432543F0(Object_1432543F0* pArg1)
{
    memset(pArg1, 0, 56);
    pArg1->p08 = (void*)sub_00000001409905A0;
    pArg1->p10 = (void*)sub_000000014325A910;
    pArg1->p18 = (void*)sub_000000014325A3E0;
    pArg1->p20 = (void*)sub_0000000140990260;
    pArg1->p28 = (void*)sub_000000014325A5D0;
    pArg1->p30 = (void*)sub_000000014098E3E0;
}
