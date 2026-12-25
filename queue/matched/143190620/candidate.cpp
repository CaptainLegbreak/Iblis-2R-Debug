// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143190620;
struct Object_143190620_1;
struct Object_143190620_2;
struct Object_143190620_3;
struct Object_143190620
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143190620_1
{
    void* p00;                          // 0x00
};
struct Object_143190620_2
{
    int n00;                            // 0x00
};
struct Object_143190620_3
{
    int n00;                            // 0x00
};


// 0x0000000143190620
void* sub_0000000143190620(Object_143190620* pArg1, Object_143190620_1* pArg2, void* pArg3, Object_143190620_2* pArg4, Object_143190620_3* pArg5)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3;
    pArg1->n10 = pArg4->n00;
    pArg1->n14 = pArg5->n00;
    return pArg1;
}
