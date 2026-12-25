// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_1451FF9F0;
struct Element_1403353E0
{
    Element_1403353E0(const char*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Element_1403353E0();   // 0x0000000140335510
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1451FF9F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};

extern char g_000000014939F680[];   // 0x000000014939F680
extern char g_00000001493A5108[];   // 0x00000001493A5108
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335380(void*);   // 0x0000000140335380
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000145041600(void*, std::initializer_list<Element_1403353E0>, void*);   // 0x0000000145041600
// iblis: differs a list of elements is passed
void sub_00000001451FFC20(void*);   // 0x00000001451FFC20

// 0x00000001451FF9F0
void* sub_00000001451FF9F0(Object_1451FF9F0* pArg1)
{
    sub_00000001451FFC20(pArg1);
    pArg1->p00 = g_00000001493A5108;
    InlineString16(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    unsigned char nLocal2;
    String_143E5C680(pLocal1, g_000000014939F680, (unsigned long long)Allocator_143E5C680(&nLocal2));
    void* pLocal3 = &pArg1->n58;
    unsigned char nLocal5;
    unsigned char nLocal4;
    sub_0000000145041600(pLocal3, std::initializer_list<Element_1403353E0>{ Element_1403353E0("-----BEGIN PUBLIC KEY-----\r\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAulPzOvbN7fHUfL6/kgyn\r\nQfZvozeO7RHTTP4c0N1vPhlCfvFyu8pxefx6JGhsI32nW7pJ51y8/ScqCdsQFLUu\r\nL9XQtx1xBuHHzoSET8RS2MoDQOMEvqWDDEASR5P+MeTwAtmuyopOCzMxfo+ha+6I\r\nio/kG04LGojExYrri/lB85dTEhvstWd0JXNaIHlD//jsWAwQJViINfjv+x3ltB0Y\r\n5GNGy+5vWltz1yisoOoEnuhCa9ZfRlq8xoXI/2ijgsXdmIB5GFadNPiObXOsUWSe\r\nST/a9y9+IqZonwmCZzbsd8bpwKzBNLtj4X5wYL/8I4bMqBydELvzvKETTILuCKGF\r\niwIDAQAB\r\n-----END PUBLIC KEY-----\r\n", Allocator_143E5C680(&nLocal4)) }, sub_0000000140335380(&nLocal5));
    return pArg1;
}
