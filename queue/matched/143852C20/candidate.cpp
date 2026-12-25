// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143852C20;
struct Object_143852C20_1;
struct Object_143852C20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143852C20_1
{
    void* _unk0x00[2];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_0000000143854D40(void*, int);   // 0x0000000143854D40
void sub_000000014392EDD0(void*, int);   // 0x000000014392EDD0

// 0x0000000143852C20
void sub_0000000143852C20(Object_143852C20* pArg1, int nArg2)
{
    if (pArg1->p10)
    {
        Object_143852C20_1 tLocal1;
        sub_000000014383D810(&tLocal1, pArg1->p10, 1);
        sub_0000000143854D40(pArg1->p10, nArg2);
        sub_000000014383DA70(&tLocal1);
        return;
    }
    sub_000000014392EDD0(pArg1->p08, nArg2);
}
