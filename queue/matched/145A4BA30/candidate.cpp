// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A4BA30;
struct Object_145A4BA30_1;
struct Object_145A4BA30
{
    void* p00;                          // 0x00
};
struct Object_145A4BA30_1
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014187DEF0(unsigned char);   // 0x000000014187DEF0
void sub_0000000145A486F0(void*, void*);   // 0x0000000145A486F0
void* sub_0000000145A4A920(void*);   // 0x0000000145A4A920
void* sub_0000000145A4A9F0(void*, void*, void*, void*);   // 0x0000000145A4A9F0
bool sub_0000000145A4AA10(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000145A4AA10
// iblis: differs the caller passes 1 byte

// 0x0000000145A4BA30
bool sub_0000000145A4BA30(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    sub_0000000145A486F0(&pArg1, &pArg2);
    sub_0000000145A486F0(&pArg3, &pArg4);
    void* pLocal1 = ((Object_145A4BA30*)sub_0000000145A4A920(&pArg1))->p00;
    void* pLocal2 = ((Object_145A4BA30*)sub_0000000145A4A920(&pArg2))->p00;
    void* pLocal3 = ((Object_145A4BA30*)sub_0000000145A4A920(&pArg3))->p00;
    void* pLocal4 = ((Object_145A4BA30*)sub_0000000145A4A920(&pArg4))->p00;
    unsigned char nLocal5 = (unsigned char)sub_000000014187DEF0(*(unsigned char*)&nArg5);
    unsigned char nLocal7;
    unsigned char nLocal6 = ((Object_145A4BA30_1*)sub_0000000145A4A9F0(&nLocal7, &pLocal1, &pLocal3, &nArg5))->n00;
    unsigned char nLocal8 = nLocal6;
    unsigned char nLocal9 = nLocal8;
    unsigned char nLocal10 = nLocal9;
    unsigned char nLocal11 = nLocal10;
    unsigned char nLocal12 = nLocal5;
    void* pLocal13 = pLocal4;
    void* pLocal14 = pLocal3;
    void* pLocal15 = pLocal2;
    void* pLocal16 = pLocal1;
    return sub_0000000145A4AA10(pLocal16, pLocal15, pLocal14, pLocal13, nLocal12, nLocal11);
}
