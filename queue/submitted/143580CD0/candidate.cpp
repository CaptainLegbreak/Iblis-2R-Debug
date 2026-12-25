// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143580EB0;
struct Object_143580EB0_1;
struct Object_143580EB0_3;
struct Object_143580CD0;
struct Object_143580CD0
{
    void* _unk0x00[2];
};

bool sub_0000000143580D70(void*, void*, int, int, void*);   // 0x0000000143580D70
unsigned char sub_0000000143580EB0(Object_143580EB0*, Object_143580EB0_1*, unsigned int*, int*, Object_143580EB0_3*);   // 0x0000000143580EB0

// 0x0000000143580CD0
unsigned char sub_0000000143580CD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1 || !pArg3)
    {
        return 3;
    }
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143580CD0 tLocal4;
    E8 nLocal3 = (E8)sub_0000000143580EB0((Object_143580EB0*)pArg3, (Object_143580EB0_1*)pArg2, &nLocal1, &nLocal2, (Object_143580EB0_3*)(&tLocal4));
    if (nLocal3 != E8())
    {
        return (unsigned char)nLocal3;
    }
    return (unsigned char)sub_0000000143580D70(pArg3, pArg1, nLocal1, nLocal2, pArg4);
}
