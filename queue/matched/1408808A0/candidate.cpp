// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_1408808A0;
struct Object_1408808A0
{
    void* p00;                          // 0x00
};

void sub_0000000140335D30(void*);   // 0x0000000140335D30
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014047D640(void*, void*, char);   // 0x000000014047D640

// 0x00000001408808A0
void sub_00000001408808A0(Object_1408808A0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000140335D30(pArg1);
    sub_0000000140336510(pArg1, pArg2);
    sub_000000014047D640(pArg1->p00, pArg2, (char)nArg3);
    sub_0000000140336000((Object_140336000*)pArg1, pArg2);
}
