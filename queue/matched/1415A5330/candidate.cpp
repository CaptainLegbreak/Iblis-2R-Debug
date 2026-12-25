// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A5330;
struct Object_1415A5330_1;
struct Object_1415A5330
{
    long long _unk0x00[93];
};
struct Object_1415A5330_1
{
    void* p00;                          // 0x00
};

void* sub_00000001415A5430(void*);   // 0x00000001415A5430

// 0x00000001415A5330
void* sub_00000001415A5330(Object_1415A5330_1* pArg1, unsigned long long nArg2)
{
    return &((Object_1415A5330*)sub_00000001415A5430(pArg1))[(unsigned long long)((char*)pArg1->p00 + nArg2) % 19];
}
