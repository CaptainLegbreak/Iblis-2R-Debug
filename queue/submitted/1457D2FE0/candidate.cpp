// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D2FE0;
struct Object_1457D2FE0
{
    void* _unk0x00[125];
};

void* sub_00000001457D5230(void*, void*);   // 0x00000001457D5230
// iblis: differs the result is used here

// 0x00000001457D2FE0
unsigned long long sub_00000001457D2FE0(void* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = &((Object_1457D2FE0*)pArg1)[nArg2];
    return (unsigned long long)sub_00000001457D5230(&pLocal1, &nArg2) / 1000;
}
