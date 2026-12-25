// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145126B30;
struct Object_145126B30
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145126560();   // 0x0000000145126560
void sub_0000000145130410(void*, void*);   // 0x0000000145130410

// 0x0000000145126B30
void sub_0000000145126B30(Object_145126B30* pArg1, void* pArg2)
{
    if (!sub_0000000145126560())
    {
        Trap();
    }
    void* pLocal1 = &pArg1->n38;
    sub_0000000145130410(pLocal1, &pArg2);
}
