// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145205E80;
struct Object_145205E80
{
    void* _unk0x00[3];
};

int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000141681720(void*, void*, void*, void*, void*);   // 0x0000000141681720
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000145205D80(void*, void*);   // 0x0000000145205D80

// 0x0000000145205E80
void sub_0000000145205E80(void* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    Object_145205E80 tLocal5;
    sub_0000000141681720(&tLocal5, ((void*)(sub_0000000140346D70(pArg2))), ((void*)((char*)sub_0000000140346D70(pArg2) + (unsigned int)sub_0000000140346C70((char*)pArg2))), ((void*)(sub_0000000140383E30(&nLocal2))), 0);
    void* pLocal6 = pArg1;
    sub_0000000145205D80(pLocal6, &tLocal5);
    sub_00000001403871B0(&tLocal5);
}
