// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F69420Strc;
struct Element_1408F87B0;
struct Element_1408F8820;
struct Object_1408F8310;
struct Object_1408F9A30;
struct Object_1408F7A40;
struct Object_1408F7A40_1;
struct Object_1408F7A40
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
};
struct Object_1408F7A40_1
{
    unsigned char n00;                  // 0x00
};

struct Vector_1408F8820
{
    Element_1408F8820& operator[](unsigned long long);   // 0x00000001408F8820
    void* _unk0x00[1];
};
struct Vector_1408F87B0
{
    Element_1408F87B0& operator[](unsigned long long);   // 0x00000001408F87B0
    void* _unk0x00[1];
};
void* sub_00000001408F7770(D2Record140F69420Strc*, Object_1408F8310*);   // 0x00000001408F7770
void* sub_00000001408F9730(void*);   // 0x00000001408F9730
void* sub_00000001408F9750(void*);   // 0x00000001408F9750
void* sub_00000001408F9A30(Object_1408F9A30*);   // 0x00000001408F9A30

// 0x00000001408F7A40
void sub_00000001408F7A40(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = sub_00000001408F9A30((Object_1408F9A30*)pArg1);
    if (sub_00000001408F9750(pLocal1) > (void*)0 && nArg3 >= 0 && (void*)nArg3 < sub_00000001408F9730(pArg2))
    {
        void* pLocal2 = sub_00000001408F9730(pArg2);
        unsigned long long nLocal3 = 0;
        for (; (void*)nLocal3 < sub_00000001408F9750(pLocal1); ++nLocal3)
        {
            sub_00000001408F7770((D2Record140F69420Strc*)&((Vector_1408F8820*)pLocal1)->operator[](nLocal3), (Object_1408F8310*)pArg2);
        }
        Object_1408F7A40* pLocal4 = (Object_1408F7A40*)&((Vector_1408F87B0*)pArg2)->operator[](nArg3);
        pLocal4->p1A8 = &((Vector_1408F87B0*)pArg2)->operator[]((unsigned long long)pLocal2);
        pLocal4->p1B0 = sub_00000001408F9750(pLocal1);
        unsigned long long nLocal5 = 0;
        for (; (void*)nLocal5 < sub_00000001408F9750(pLocal1); ++nLocal5)
        {
            sub_00000001408F7A40(&((Vector_1408F8820*)pLocal1)->operator[](nLocal5), pArg2, (unsigned long long)(&((Object_1408F7A40_1*)((char*)pLocal2 + nLocal5))->n00));
        }
    }
}
