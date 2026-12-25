// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_140335CC0;
struct Object_140335CC0
{
    void* p00;                          // 0x00
};

void sub_0000000140335D30(void*);   // 0x0000000140335D30
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_0000000140336210(void*, void*, void*);   // 0x0000000140336210
void sub_0000000140336510(void*, void*);   // 0x0000000140336510

// 0x0000000140335CC0
void sub_0000000140335CC0(Object_140335CC0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140335D30(pArg1);
    sub_0000000140336510(pArg1, pArg3);
    sub_0000000140336210(pArg1->p00, pArg2, pArg3);
    sub_0000000140336000((Object_140336000*)pArg1, pArg3);
}
