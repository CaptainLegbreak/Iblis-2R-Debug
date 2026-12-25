// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332CB40;
struct Object_14332CB40_1;
struct Object_14332CB80;
struct Object_14332CB80_1;
struct Object_14332CB80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14332CB80_1
{
    void* p00;                          // 0x00
};

void sub_000000014332CB40(Object_14332CB40_1*, Object_14332CB40*);   // 0x000000014332CB40

// 0x000000014332CB80
void sub_000000014332CB80(Object_14332CB80* pArg1)
{
    Object_14332CB80_1* pLocal1 = (Object_14332CB80_1*)pArg1->p08;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p00;
        sub_000000014332CB40((Object_14332CB40_1*)pArg1->p00, (Object_14332CB40*)pLocal1);
        pLocal1 = (Object_14332CB80_1*)pLocal2;
    }
}
