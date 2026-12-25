// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC4A10;
struct Object_140CC4A10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140CC65F0(void*, void*);   // 0x0000000140CC65F0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC4A10
void sub_0000000140CC4A10(void* pArg1, void* pArg2)
{
    Object_140CC4A10* pLocal1 = (Object_140CC4A10*)pArg2;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140CC65F0(pLocal3, pLocal1);
        pLocal1 = (Object_140CC4A10*)pLocal2;
    }
}
