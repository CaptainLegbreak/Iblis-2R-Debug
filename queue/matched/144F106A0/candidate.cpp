// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F10790;
struct Object_144F106A0;
struct Object_144F106A0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_0000000144F0FA30(void*, void*, void*, void*);   // 0x0000000144F0FA30
void sub_0000000144F10260(void*, int);   // 0x0000000144F10260
void* sub_0000000144F10790(Object_144F10790*);   // 0x0000000144F10790

// 0x0000000144F106A0
bool sub_0000000144F106A0(Object_144F106A0* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (sub_0000000144F10790((Object_144F10790*)pArg1) < (void*)nArg3)
    {
        return false;
    }
    sub_0000000144F0FA30(pArg1, pArg2, (char*)pArg2 + nArg3, pArg1->p20);
    pArg1->p20 = (char*)pArg1->p20 + nArg3;
    if (!sub_0000000144F10790((Object_144F10790*)pArg1))
    {
        pArg1->p20 = 0;
        sub_0000000144F10260(pArg1, 0);
    }
    return true;
}
