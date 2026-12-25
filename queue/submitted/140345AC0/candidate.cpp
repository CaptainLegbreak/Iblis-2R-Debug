// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345AC0;
struct Object_140345AC0_1;
struct Object_140345AC0
{
    unsigned char n00;                  // 0x00
};
struct Object_140345AC0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140344630(void*);   // 0x0000000140344630
void sub_0000000140345A40(void*, void*);   // 0x0000000140345A40
bool sub_000000014378F980(void*);   // 0x000000014378F980
extern "C" void abort();

// 0x0000000140345AC0
void* sub_0000000140345AC0(Object_140345AC0* pArg1, Object_140345AC0_1* pArg2)
{
    if (sub_000000014378F980(&pArg1->n00))
    {
        abort();
    }
    sub_0000000140345A40(&pArg1->n00, sub_0000000140344630(&pArg2->n00));
    return pArg1;
}
