// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143479F80;
struct Object_143479F80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
};

void* sub_0000000143421F70(void*, void*);   // 0x0000000143421F70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014347A040(void*);   // 0x000000014347A040

// 0x0000000143479F80
void* sub_0000000143479F80(Object_143479F80* pArg1, void* pArg2)
{
    sub_000000014347A040(&pArg1->n00);
    void* pLocal1 = &pArg1->n58;
    sub_0000000143421F70(pLocal1, pArg2);
    return pArg1;
}
