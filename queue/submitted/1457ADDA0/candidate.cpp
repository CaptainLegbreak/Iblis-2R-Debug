// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457ADDA0;
struct Object_1457ADDA0
{
    unsigned long long n00;             // 0x00
};

void* sub_00000001457AD350(void*, void*);   // 0x00000001457AD350
void* sub_00000001457AE8A0(void*);   // 0x00000001457AE8A0

// 0x00000001457ADDA0
void* sub_00000001457ADDA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001457AE8A0(pArg2);
    Object_1457ADDA0* pLocal3 = (Object_1457ADDA0*)sub_00000001457AD350(pLocal1, &pLocal2);
    ++pLocal3->n00;
    return pArg1;
}
