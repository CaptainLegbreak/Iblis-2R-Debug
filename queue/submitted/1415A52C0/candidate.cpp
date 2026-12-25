// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A52C0;
struct Object_1415A52C0_1;
struct Object_1415A52C0
{
    long long _unk0x00[93];
};
struct Object_1415A52C0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001415A5410(void*);   // 0x00000001415A5410

// 0x00000001415A52C0
void* sub_00000001415A52C0(Object_1415A52C0_1* pArg1, unsigned long long nArg2)
{
    return &((Object_1415A52C0*)sub_00000001415A5410(pArg1))[(unsigned long long)((char*)pArg1->p00 + nArg2) % 3];
}
