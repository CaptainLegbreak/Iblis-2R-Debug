// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E9DFF0;
struct Object_143E9B180;
struct Object_143E9B180
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143E9DF30(void*, void*);   // 0x0000000143E9DF30
void* sub_0000000143E9DFF0(Object_143E9DFF0*, void*, unsigned char);   // 0x0000000143E9DFF0
void sub_0000000143EA6CA0(void*, void*);   // 0x0000000143EA6CA0

// 0x0000000143E9B180
void* sub_0000000143E9B180(Object_143E9B180* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143E9DF30(pArg1, pArg2);
    void* pLocal1 = operator new(32);
    pArg1->p08 = pLocal1 ? sub_0000000143E9DFF0((Object_143E9DFF0*)pLocal1, pArg2, nArg3) : 0;
    sub_0000000143EA6CA0(pArg1, pArg2);
    return pArg1;
}
