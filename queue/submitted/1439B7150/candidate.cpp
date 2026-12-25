// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B7150;
struct Object_1439B7150_1;
struct Object_1439B7150
{
    void* p00;                          // 0x00
};
struct Object_1439B7150_1
{
    void* _unk0x00[2];
};

void sub_00000001439B8610(void*, void*, void*);   // 0x00000001439B8610
void* sub_00000001439B86B0(void*, void*);   // 0x00000001439B86B0

// 0x00000001439B7150
void sub_00000001439B7150(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6)
{
    Object_1439B7150_1 tLocal1;
    sub_00000001439B8610(pArg2, (int*)pArg2 + nArg6, ((Object_1439B7150*)sub_00000001439B86B0(&tLocal1, pArg3))->p00);
}
