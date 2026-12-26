// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F3F30;
struct Object_1447F3F30
{
    long long _unk0x00[1];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001447F3E90(char*, char*, void*);   // 0x00000001447F3E90

// 0x00000001447F3F30
void* sub_00000001447F3F30(void* pArg1, void* pArg2)
{
    int nLocal1 = 5;
    Object_1447F3F30 tLocal2;
    sub_00000001447F3E90((char*)pArg1, (char*)(&tLocal2), (void*)5);
    unsigned char nLocal3;
    String_143E5C680(pArg2, &tLocal2, (unsigned long long)Allocator_143E5C680(&nLocal3));
    return pArg2;
}
