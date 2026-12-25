// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140344930;
struct Object_140344930_1;
struct Object_140344930_2;
struct Object_140344930
{
    void* p00;                          // 0x00
};
struct Object_140344930_1
{
    void* p00;                          // 0x00
};
struct Object_140344930_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140344620(void*);   // 0x0000000140344620
void sub_0000000140344640(void*);   // 0x0000000140344640

// 0x0000000140344930
void* sub_0000000140344930(Object_140344930* pArg1, Object_140344930_2* pArg2)
{
    pArg1->p00 = ((Object_140344930_1*)sub_0000000140344620(&pArg2->n00))->p00;
    sub_0000000140344640(&pArg2->n08);
    return pArg1;
}
