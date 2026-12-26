// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Obj_1412CCEB0;
struct Object_14088B300;
struct Object_14385D7A0;
struct Object_14385D7A0_1;
struct Object_14385D7A0
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    char _unk0x70[0x10];
    void* p80;                          // 0x80
};
struct Object_14385D7A0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140590550(void*, void*);   // 0x0000000140590550
long long sub_0000000140888BE0(Obj_1412CCEB0*);   // 0x0000000140888BE0
void* CopyChars(void*, void*, void*);   // 0x000000014088A9E0
void gbump_14088B1F0(void*, int);   // 0x000000014088B1F0
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014088B300(Object_14088B300*);   // 0x000000014088B300
void* sub_000000014088CC00(void*, void*, void*);   // 0x000000014088CC00
// iblis: differs structs passed by value are written the way the compiler passes them
void _Reset_back_14385B8A0(void*);   // 0x000000014385B8A0
// iblis: differs a member of the C++ library whose name can't be written here
void* fread(void*, void*, void*, void*);   // 0x0000000143AE8760

// 0x000000014385D7A0
void* sub_000000014385D7A0(Object_14385D7A0* pArg1, void* pArg2, void* pArg3)
{
    if ((long long)pArg3 <= 0)
    {
        return 0;
    }
    if (pArg1->p68)
    {
        return sub_000000014088CC00(pArg1, pArg2, pArg3);
    }
    void* pLocal2 = pArg3;
    void* pLocal1 = pArg3;
    unsigned long long nLocal3 = (unsigned long long)sub_0000000140888BE0((Obj_1412CCEB0*)pArg1);
    if (nLocal3 > 0)
    {
        unsigned long long nLocal4 = (unsigned long long)((Object_14385D7A0_1*)sub_0000000140590550(&pLocal2, &nLocal3))->p00;
        CopyChars(pArg2, sub_000000014088B300((Object_14088B300*)pArg1), (void*)nLocal4);
        pArg2 = (char*)pArg2 + nLocal4;
        pLocal2 = (char*)pLocal2 - nLocal4;
        gbump_14088B1F0(pArg1, *(int*)((char*)&nLocal4 + 0));
    }
    if (pArg1->p80)
    {
        _Reset_back_14385B8A0(pArg1);
        void* pLocal5 = (void*)4095;
        while (pLocal2 > (void*)0xFFF)
        {
            unsigned long long nLocal6 = (unsigned long long)fread(pArg2, (void*)1, (void*)4095, pArg1->p80);
            pArg2 = (char*)pArg2 + nLocal6;
            pLocal2 = (char*)pLocal2 - nLocal6;
            if (nLocal6 != 0xFFF)
            {
                return (void*)((char*)pLocal1 - (char*)pLocal2);
            }
        }
        if (pLocal2 > (void*)0)
        {
            pLocal2 = (void*)((char*)pLocal2 - (char*)fread(pArg2, (void*)1, pLocal2, pArg1->p80));
        }
    }
    return (void*)((char*)pLocal1 - (char*)pLocal2);
}
