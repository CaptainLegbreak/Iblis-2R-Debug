// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14188C390;
struct Object_14188C390
{
    void* p00;                          // 0x00
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void sub_000000014188C480(void*);   // 0x000000014188C480
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30
void* bcPerfTicksToNanoseconds(void*);   // 0x0000000143794D70
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014188C390
void sub_000000014188C390(Object_14188C390* pArg1)
{
    void* pLocal1 = (void*)(sub_0000000143794D30() - (long long)pArg1->p00);
    void* pLocal2 = bcFromNanoseconds(bcPerfTicksToNanoseconds(pLocal1));
    sub_000000014188C480(pLocal2);
}
