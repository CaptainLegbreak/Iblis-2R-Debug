// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143516DB0;
struct Object_143516DB0_1;
struct Object_143516DB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    char _unk0x2A[0x6];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};
struct Object_143516DB0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

extern char g_000000014820D838[];   // 0x000000014820D838
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void sub_0000000143518F70(void*);   // 0x0000000143518F70
void* Base_14351A780(void*, void*);   // 0x0000000143518FF0
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void sub_0000000143519D00(void*, void*);   // 0x0000000143519D00

struct E_143516DB0_0
{
    E_143516DB0_0(void*);   // 0x0000000143518FF0
    ~E_143516DB0_0();   // 0x0000000143519080
    virtual void Slot0();   // 0x0000000143519640
    void* a00[2];
};
struct E_143516DB0_38
{
    E_143516DB0_38();   // 0x0000000143518F70
    ~E_143516DB0_38();   // 0x0000000143519040
    void* a00[3];
};
struct E_143516DB0_58
{
    E_143516DB0_58();   // 0x0000000140385710
    ~E_143516DB0_58();   // 0x00000001403871B0
    char a00[1];
};
struct Class_143516DB0 : E_143516DB0_0
{
    virtual void Slot0();   // 0x0000000143519640
    Class_143516DB0(unsigned long long nArg2, unsigned long long nArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6, unsigned long long nArg7, void* pArg8, void* pArg9);
    char _p18[0x8];
    void* m20;
    unsigned char m28;
    unsigned char m29;
    char _p2A[0xE];
    E_143516DB0_38 m38;
    char _p50[0x8];
    E_143516DB0_58 m58;
};

// 0x0000000143516DB0
Class_143516DB0::Class_143516DB0(unsigned long long nArg2, unsigned long long nArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6, unsigned long long nArg7, void* pArg8, void* pArg9)
    : E_143516DB0_0(pArg9),
      m20((void*)nArg3),
      m28(nArg5),
      m29(nArg6),
      m38(),
      m58()
{
    ((Object_143516DB0*)this)->p30 = pArg8;
    if (!nArg6)
    {
        ((Object_143516DB0*)this)->p30 = (void*)((unsigned long long)((char*)((Object_143516DB0*)this)->p30 + nArg3 + -1) / nArg3 * nArg3);
    }
    ((Object_143516DB0*)this)->p18 = (void*)(nArg2 % nArg3);
    sub_0000000140486560(&((Object_143516DB0*)this)->n58, (void*)(nArg3 * (long long)pArg4 + nArg7 - 1));
    ((Object_143516DB0*)this)->p50 = (void*)((long long)((char*)sub_0000000140486430(&((Object_143516DB0*)this)->n58) + nArg7 + -1) & ~(nArg7 - 1));
    sub_0000000143519D00(&((Object_143516DB0*)this)->n38, pArg4);
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < pArg4; ++nLocal1)
    {
        ((Object_143516DB0_1*)sub_00000001435190A0(&((Object_143516DB0*)this)->n38, (void*)nLocal1))->p00 = (void*)0xFFFFFFFFFFFFFFFFULL;
        ((Object_143516DB0_1*)sub_00000001435190A0(&((Object_143516DB0*)this)->n38, (void*)nLocal1))->p10 = &((char*)((Object_143516DB0*)this)->p50)[nLocal1 * nArg3];
        ((Object_143516DB0_1*)sub_00000001435190A0(&((Object_143516DB0*)this)->n38, (void*)nLocal1))->n08 = 0;
    }
}
