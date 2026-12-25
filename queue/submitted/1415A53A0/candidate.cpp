// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A53A0;
struct Object_1415A53A0_1;
struct Object_1415A53A0
{
    void* _unk0x00[93];
};
struct Object_1415A53A0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001415A5450(void*);   // 0x00000001415A5450

// 0x00000001415A53A0
void* sub_00000001415A53A0(Object_1415A53A0_1* pArg1, unsigned long long nArg2)
{
    return &((Object_1415A53A0*)sub_00000001415A5450(pArg1))[(unsigned long long)((char*)pArg1->p00 + nArg2) % 0x401];
}
