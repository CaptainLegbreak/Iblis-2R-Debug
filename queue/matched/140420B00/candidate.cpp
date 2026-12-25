// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140420B00;
struct Object_140420B00
{
    void* p00;                          // 0x00
};

void* sub_000000014041ACA0(void*, void*, void*, void*);   // 0x000000014041ACA0
void* sub_000000014041C220(void*, void*);   // 0x000000014041C220

// 0x0000000140420B00
void* sub_0000000140420B00(Object_140420B00* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014041C220(pArg2, sub_000000014041ACA0(pArg1, pArg1->p00, &pArg1->p00, pArg3));
    return pArg2;
}
