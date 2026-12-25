// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143859900;
struct Object_143859900
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_0000000143859A10();   // 0x0000000143859A10
void sub_0000000143859B80(void*);   // 0x0000000143859B80
void sub_000000014385D690(void*, void*, void*);   // 0x000000014385D690

// 0x0000000143859900
void sub_0000000143859900(Object_143859900* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143859A10();
    sub_000000014385D690(&pArg1->n30, pArg2, (void*)(long long)nArg3);
    sub_0000000143859B80(&pArg1->n30);
}
