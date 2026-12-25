// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435287D0;
struct Object_143521250;
struct Object_143521250
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143523A10(Object_1435287D0*, void*, int);   // 0x0000000143523A10
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0

// 0x0000000143521250
void sub_0000000143521250(void* pArg1, void* pArg2)
{
    sub_0000000143523A10((Object_1435287D0*)sub_00000001435277E0(pArg1), &((Object_143521250*)sub_00000001435277F0(pArg2))->n00, 1);
}
