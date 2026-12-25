// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A48360;
struct Object_145A48360_1;
struct Object_145A48360_2;
struct Object_145A48360
{
    void* p00;                          // 0x00
};
struct Object_145A48360_1
{
    void* p00;                          // 0x00
};
struct Object_145A48360_2
{
    void* _unk0x00[2];
};

bool sub_0000000145A4B470(void*, void*, void*);   // 0x0000000145A4B470
void* sub_0000000145A50250(void*, void*);   // 0x0000000145A50250
void* sub_0000000145A502A0(void*, void*);   // 0x0000000145A502A0
void* sub_0000000145A50F50(void*);   // 0x0000000145A50F50

// 0x0000000145A48360
unsigned char sub_0000000145A48360(void* pArg1, void* pArg2)
{
    void* pLocal6;
    void* pLocal1;
    void* pLocal3;
    void* pLocal9;
    void* pLocal5;
    void* pLocal2;
    void* pLocal4;
    void* pLocal7;
    Object_145A48360_2 tLocal8;
    int nLocal10;
    if (sub_0000000145A50F50(pArg1) == sub_0000000145A50F50(pArg2) && (pLocal1 = ((Object_145A48360*)sub_0000000145A50250(pArg2, &pLocal2))->p00, pLocal3 = pLocal1, pLocal4 = ((Object_145A48360_1*)sub_0000000145A502A0(pArg1, &pLocal5))->p00, pLocal6 = pLocal4, pLocal7 = ((Object_145A48360*)sub_0000000145A50250(pArg1, &tLocal8))->p00, pLocal9 = pLocal7, sub_0000000145A4B470(pLocal9, pLocal6, pLocal3)))
    {
        nLocal10 = 1;
    }
    else
    {
        nLocal10 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal10 + 0));
}
