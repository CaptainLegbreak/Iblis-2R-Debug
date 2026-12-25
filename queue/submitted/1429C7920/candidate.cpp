// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C7920;
struct Object_1429C7920
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

int sub_000000014298D060(void*, int);   // 0x000000014298D060
void sub_000000014298E070(void*, int);   // 0x000000014298E070
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001429C7920
void sub_00000001429C7920(Object_1429C7920* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
    {
        sub_000000014298E070(pArg1, sub_000000014298D060(pArg1, pArg1->n00 + 1));
    }
    memcpy(&((char*)pArg1->p08)[pArg1->n00], pArg2, 1);
    ++pArg1->n00;
}
