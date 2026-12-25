// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432A8840;
struct Object_1432A8840_1;
struct Object_1432A8840_2;
struct Object_1432A8840
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432A8840_1
{
    void* p00;                          // 0x00
};
struct Object_1432A8840_2
{
    unsigned char n00;                  // 0x00
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0

// 0x00000001432A8840
void* sub_00000001432A8840(Object_1432A8840* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    unsigned char pLocal2;
    String_143E5C680(&pArg1->n08, ((Object_1432A8840_1*)sub_0000000140F7EAB0(pArg3))->p00, (unsigned long long)(&((Object_1432A8840_2*)Allocator_143E5C680(&pLocal2))->n00));
    return pArg1;
}
