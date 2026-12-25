// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86EA0;
struct Object_142B86EA0
{
    char _unk0x00[0x2EEE0];
    long long a2EEE0[5];
    long long a2EF08[5];
    long long a2EF30[1];
};

void sub_0000000142EF5450(void*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690

// 0x0000000142B86EA0
void sub_0000000142B86EA0(Object_142B86EA0* pArg1, void* pArg2, unsigned int nArg3)
{
    sub_0000000142EF6690(pArg2, 15, (void*)pArg1->a2EEE0[nArg3]);
    sub_0000000142EF6690(pArg2, 4, (void*)pArg1->a2EF08[nArg3]);
    sub_0000000142EF5450(pArg2, 14, (void*)pArg1->a2EF30[nArg3]);
}
