// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_140434EB0;
struct Object_140434EB0_1;
struct Object_140434EB0_2;
struct Object_140434EB0
{
    void* _unk0x00[6];
};
struct Object_140434EB0_1
{
    void* p00;                          // 0x00
};
struct Object_140434EB0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140432450(void*, void*);   // 0x0000000140432450
void* sub_0000000140442380(void*, void*);   // 0x0000000140442380
void* sub_00000001404448D0(Object_1404448D0*, void*, void*);   // 0x00000001404448D0

// 0x0000000140434EB0
void* sub_0000000140434EB0(Object_140434EB0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_140434EB0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3;
    sub_00000001404448D0((Object_1404448D0*)pArg1, pArg2, sub_0000000140432450(pLocal1, ((Object_140434EB0_1*)sub_0000000140442380(&pLocal3, &pArg3))->p00));
    pArg1->p00 = (void*)"[<";
    return pArg1;
}
